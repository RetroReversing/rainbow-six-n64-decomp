#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 quatDot(void *, void *);
f32 sinDeg(f32);
f32 dotToAngleDeg(f32);
extern f64 D_80087B10;
extern f64 D_80087B18;

/* Spherical interpolation of two 4-float quaternions by t, taking the shorter arc (flips `to` when the dot is negative). */ void slerpQuat(void *out, void *from, void *to, f32 t) {
    f32 toSigned[4];
    f32 dot;
    f32 sinTheta;
    f32 theta;
    f32 weightTo;
    f32 weightFrom;

    dot = quatDot(from, to);
    if ((f64) dot < 0.0) {
        toSigned[0] = -M2C_FIELD(to, f32 *, 0);
        toSigned[1] = -M2C_FIELD(to, f32 *, 4);
        toSigned[2] = -M2C_FIELD(to, f32 *, 8);
        toSigned[3] = -M2C_FIELD(to, f32 *, 0xC);
        theta = dotToAngleDeg(-dot);
    } else {
        toSigned[0] = M2C_FIELD(to, f32 *, 0);
        toSigned[1] = M2C_FIELD(to, f32 *, 4);
        toSigned[2] = M2C_FIELD(to, f32 *, 8);
        toSigned[3] = M2C_FIELD(to, f32 *, 0xC);
        theta = dotToAngleDeg(dot);
    }
    sinTheta = sinDeg(theta);
    if (sinTheta != 0.0f) {
        weightFrom = sinDeg((f32) ((D_80087B10 - (f64) t) * (f64) theta)) / sinTheta;
        weightTo = sinDeg(t * theta) / sinTheta;
    } else {
        weightFrom = (f32) (D_80087B18 - (f64) t);
        weightTo = t;
    }
    M2C_FIELD(out, f32 *, 0) = (f32) ((weightFrom * M2C_FIELD(from, f32 *, 0)) + (weightTo * toSigned[0]));
    M2C_FIELD(out, f32 *, 4) = (f32) ((weightFrom * M2C_FIELD(from, f32 *, 4)) + (weightTo * toSigned[1]));
    M2C_FIELD(out, f32 *, 8) = (f32) ((weightFrom * M2C_FIELD(from, f32 *, 8)) + (weightTo * toSigned[2]));
    M2C_FIELD(out, f32 *, 0xC) = (f32) ((weightFrom * M2C_FIELD(from, f32 *, 0xC)) + (weightTo * toSigned[3]));
}
