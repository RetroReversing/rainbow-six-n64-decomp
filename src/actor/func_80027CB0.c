#include "common_local_source_940597838440.h"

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

void vec3fCopy(void *, void *);
s32 findFloorTri(void *, void *, void *);
extern s32 gCollisionEnabled;
extern f64 kFloorSnapOffset;

/* Snaps pos to the floor below it: if a floor triangle is found, sets pos->y just above the hit point. Otherwise, with collision enabled, copies fallbackPos into pos. Returns the floor triangle, or NULL. */ s32 snapToFloor(void *groupKey, void *fallbackPos, void *pos) {
    s32 hitPoint[4];
    s32 floorTri;

    floorTri = findFloorTri(groupKey, pos, hitPoint);
    if (floorTri != 0) {
        M2C_FIELD(pos, f32 *, 8) = (f32) ((f64) *(f32 *)&hitPoint[2] + kFloorSnapOffset);
    } else if (gCollisionEnabled != 0) {
        vec3fCopy(pos, fallbackPos);
    }
    return floorTri;
}
