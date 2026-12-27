#include "common_local_source_940597838145.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct Quat {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Quat;

f32 quatLength();
extern f64 D_80087B00;

/* Scales a quaternion to unit length. Does nothing when its length is below the threshold D_80087B00. */
void quatNormalize(Quat *quat) {
    f32 length;

    length = quatLength(quat);
    if (D_80087B00 <= (f64) length) {
        quat->x = (f32) (quat->x / length);
        quat->y = (f32) (quat->y / length);
        quat->z = (f32) (quat->z / length);
        quat->w = (f32) (quat->w / length);
    }
}
