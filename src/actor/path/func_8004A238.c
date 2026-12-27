#include "common_local_source_940597839069.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    f32 x0;
    f32 y0;
    f32 f1C;
    f32 x1;
    f32 y1;
    u8 pad28[0x4];
} Elem;

typedef struct {
    u8 pad0[0x48];
    s32 count;
    Elem *elems;
} Obj;

void vec3fCopy(Vec3f *, Vec3f *);
f32 vec3DistanceBetween(Vec3f *, Vec3f *);
extern Obj *gCurLevel;

/* Returns the level element whose centre in the XY plane is nearest to pos (z is ignored), or NULL if none is within 65535 units. */ Elem *findNearestElem(Vec3f *pos) {
    Vec3f center;
    Vec3f probe;
    f32 bestDist;
    s32 index;
    Elem *nearest;

    bestDist = 65535.0f;
    nearest = NULL;
    for (index = 0; index < gCurLevel->count; index++) {
        f32 dist;

        center.x = (gCurLevel->elems[index].x0 + gCurLevel->elems[index].x1) / 2.0f;
        center.y = (gCurLevel->elems[index].y0 + gCurLevel->elems[index].y1) / 2.0f;
        center.z = 0.0f;
        vec3fCopy(&probe, pos);
        probe.z = 0.0f;
        dist = vec3DistanceBetween(&center, &probe);
        if (dist < bestDist) {
            bestDist = dist;
            nearest = &gCurLevel->elems[index];
        }
    }
    return nearest;
}
