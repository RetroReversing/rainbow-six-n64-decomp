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

f32 vec3fLength(void *);
f32 vec3Dot(void *, void *);

/* Writes to out the point on segment segStart-segEnd nearest to point, clamped to the segment ends. */ void closestPointOnSegment(void *point, void *segStart, void *segEnd, void *out) {
    f32 segDir[3];
    f32 segUnit[3];
    f32 toPoint[3];
    f32 toPointUnit[3];
    f32 segLen;
    f32 pointLen;
    f32 projDist;

    segDir[0] = M2C_FIELD(segEnd, f32 *, 0) - M2C_FIELD(segStart, f32 *, 0);
    segDir[1] = M2C_FIELD(segEnd, f32 *, 4) - M2C_FIELD(segStart, f32 *, 4);
    segDir[2] = M2C_FIELD(segEnd, f32 *, 8) - M2C_FIELD(segStart, f32 *, 8);
    segLen = vec3fLength(segDir);
    segUnit[0] = segDir[0] / segLen;
    segUnit[1] = segDir[1] / segLen;
    segUnit[2] = segDir[2] / segLen;
    toPoint[0] = M2C_FIELD(point, f32 *, 0) - M2C_FIELD(segStart, f32 *, 0);
    toPoint[1] = M2C_FIELD(point, f32 *, 4) - M2C_FIELD(segStart, f32 *, 4);
    toPoint[2] = M2C_FIELD(point, f32 *, 8) - M2C_FIELD(segStart, f32 *, 8);
    pointLen = vec3fLength(toPoint);
    toPointUnit[0] = toPoint[0] / pointLen;
    toPointUnit[1] = toPoint[1] / pointLen;
    toPointUnit[2] = toPoint[2] / pointLen;
    projDist = pointLen * vec3Dot(segUnit, toPointUnit);
    if (segLen < projDist) {
        M2C_FIELD(out, f32 *, 0) = (f32) M2C_FIELD(segEnd, f32 *, 0);
        M2C_FIELD(out, f32 *, 4) = (f32) M2C_FIELD(segEnd, f32 *, 4);
        M2C_FIELD(out, f32 *, 8) = (f32) M2C_FIELD(segEnd, f32 *, 8);
        return;
    }
    if ((f64) projDist < 0.0) {
        M2C_FIELD(out, f32 *, 0) = (f32) M2C_FIELD(segStart, f32 *, 0);
        M2C_FIELD(out, f32 *, 4) = (f32) M2C_FIELD(segStart, f32 *, 4);
        M2C_FIELD(out, f32 *, 8) = (f32) M2C_FIELD(segStart, f32 *, 8);
        return;
    }
    M2C_FIELD(out, f32 *, 0) = (f32) (M2C_FIELD(segStart, f32 *, 0) + (projDist * segUnit[0]));
    M2C_FIELD(out, f32 *, 4) = (f32) (M2C_FIELD(segStart, f32 *, 4) + (projDist * segUnit[1]));
    M2C_FIELD(out, f32 *, 8) = (f32) (M2C_FIELD(segStart, f32 *, 8) + (projDist * segUnit[2]));
}
