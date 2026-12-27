#include "common_local_source_940597838539.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xA8];
    f32 minX;
    f32 minY;
    u8 padBC[0x4];
    f32 maxX;
    f32 maxY;
    u8 padC8[0x634];
    f32 angle;
    u8 pad700[0x4C];
    s32 spawnKind;
} Obj;

extern s32 isNeutralTeamActor(Obj *);
extern f32 vec3DistanceBetween(Obj *, Obj *);
extern s32 pointInTriangle(Obj *, f32 *, f32 *, f32 *, f32 *);
extern void rotatePointAboutActor(f32 *, Obj *, f32);
extern s32 gBoxActorCount;
extern Obj *gBoxActors[];

/* Returns 1 + the index of the first box actor whose rotated footprint (two triangles) contains
 * the reference point (arg1, or arg0 when arg1 is NULL), or 0 if none does. Route actors
 * (spawnKind 1 or 2) are never blocked. */
s32 findActorInBox(Obj *arg0, Obj *arg1) {
    f32 topLeft[3];
    f32 topRight[3];
    f32 bottomRight[3];
    f32 bottomLeft[3];
    f32 normal[3];
    s32 i;
    Obj *ref;
    Obj *obj;

    if (arg0->spawnKind == 1) {
        return 0;
    }
    if (arg0->spawnKind == 2) {
        return 0;
    }
    if (isNeutralTeamActor(arg0) != 0) {
        return 0;
    }
    ref = arg0;
    if (arg1 != NULL) {
        ref = arg1;
    }
    for (i = 0; i < gBoxActorCount; i++) {
        obj = gBoxActors[i];
        if (vec3DistanceBetween(ref, obj) > 304.8) {
            continue;
        }
        topLeft[0] = obj->minX + obj->x;
        topLeft[1] = obj->maxY + obj->y;
        topLeft[2] = obj->z;
        topRight[0] = obj->maxX + obj->x;
        topRight[1] = obj->maxY + obj->y;
        topRight[2] = obj->z;
        bottomRight[0] = obj->maxX + obj->x;
        bottomRight[1] = obj->minY + obj->y;
        bottomRight[2] = obj->z;
        bottomLeft[0] = obj->minX + obj->x;
        bottomLeft[1] = obj->minY + obj->y;
        bottomLeft[2] = obj->z;
        normal[0] = 0.0f;
        normal[1] = 0.0f;
        normal[2] = 1.0f;
        rotatePointAboutActor(topLeft, obj, obj->angle);
        rotatePointAboutActor(topRight, obj, obj->angle);
        rotatePointAboutActor(bottomRight, obj, obj->angle);
        rotatePointAboutActor(bottomLeft, obj, obj->angle);
        if (pointInTriangle(ref, topLeft, topRight, bottomLeft, normal) != 0) {
            return i + 1;
        }
        if (pointInTriangle(ref, topRight, bottomRight, bottomLeft, normal) != 0) {
            return i + 1;
        }
    }
    return 0;
}
