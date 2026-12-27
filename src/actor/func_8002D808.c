#include "common_local_source_940597838540.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    u8 unk1C[0x98];
    f32 minX;    /* 0xB4 */
    f32 minY;    /* 0xB8 */
    u8 padBC[0x4];
    f32 maxX;    /* 0xC0 */
    f32 maxY;    /* 0xC4 */
    u8 padC8[0x634];
    f32 m6FC;    /* 0x6FC */
    u8 pad700[0x4C];
    s32 m74C;    /* 0x74C */
    u8 pad750[0x8];
    s32 m758;    /* 0x758 */
} Obj;

extern s32 isNeutralTeamActor(Obj *);
extern f32 vec3DistanceBetween(Obj *, Obj *);
extern s32 pointInTriangle(Obj *, f32 *, f32 *, f32 *, f32 *);
extern void rotatePointAboutActor(f32 *, Obj *, f32);
extern void damageActor(Obj *, Obj *, void *, s32, f64);
extern s32 gActorCount;
extern Obj *gActorList[];

/* Returns 1 + the index of the first live actor standing inside the footprint's rotated top rectangle (within range of refActor), after damaging it with a crush hit; 0 if none. */ s32 findCrushedActor(Obj *footprint, Obj *refActor) {
    f32 cornerTL[3];
    f32 cornerTR[3];
    f32 cornerBR[3];
    f32 cornerBL[3];
    f32 planeNormal[3];
    s32 i;
    s32 cornersRotated;
    Obj *distFrom;
    Obj *actor;

    if (footprint->m74C != 1) {
        return 0;
    }
    distFrom = footprint;
    if (refActor != NULL) {
        distFrom = refActor;
    }
    cornerTL[0] = footprint->minX + footprint->x;
    cornerTL[1] = footprint->maxY + footprint->y;
    cornerTL[2] = footprint->z;
    cornerTR[0] = footprint->maxX + footprint->x;
    cornerTR[1] = footprint->maxY + footprint->y;
    cornerTR[2] = footprint->z;
    cornerBR[0] = footprint->maxX + footprint->x;
    cornerBR[1] = footprint->minY + footprint->y;
    cornerBR[2] = footprint->z;
    cornerBL[0] = footprint->minX + footprint->x;
    cornerBL[1] = footprint->minY + footprint->y;
    cornerBL[2] = footprint->z;
    planeNormal[0] = 0.0f;
    planeNormal[1] = 0.0f;
    planeNormal[2] = 1.0f;
    cornersRotated = 0;
    for (i = 0; i < gActorCount; i++) {
        actor = gActorList[i];
        if (actor->m74C == 1) {
            continue;
        }
        if (actor->m74C == 2) {
            continue;
        }
        if ((~actor->m758 & 1) != 0) {
            continue;
        }
        if (isNeutralTeamActor(actor) != 0) {
            continue;
        }
        if (vec3DistanceBetween(distFrom, actor) > 304.8) {
            continue;
        }
        if (cornersRotated == 0) {
            rotatePointAboutActor(cornerTL, footprint, footprint->m6FC);
            cornersRotated = 1;
            rotatePointAboutActor(cornerTR, footprint, footprint->m6FC);
            rotatePointAboutActor(cornerBR, footprint, footprint->m6FC);
            rotatePointAboutActor(cornerBL, footprint, footprint->m6FC);
        }
        if (pointInTriangle(actor, cornerTL, cornerTR, cornerBL, planeNormal) != 0) {
            damageActor(actor, footprint, footprint->unk1C, 4, 762.0);
            return i + 1;
        }
        if (pointInTriangle(actor, cornerTR, cornerBR, cornerBL, planeNormal) != 0) {
            damageActor(actor, footprint, footprint->unk1C, 4, 762.0);
            return i + 1;
        }
    }
    return 0;
}
