#include "common_local_source_940597838684.h"

f32 vec3Dot(void *, void *);
void Vec3f_Sub(void *, void *, void *);
s32 levelRaycast(f32 *, f32 *, void *, s32);
s32 canSeeViaPortals(void *, void *);
void nullActorHook(void *);
extern s32 gFrameParity;
extern f64 D_8008AD58;

/* Returns 1 if viewer can see target: it must pass the mode and flag checks, be in front of the viewer when checkFacing is set, share a portal path, and have a clear raycast between their eye points. */ s32 actorHasSightLine(void *viewer, void *target, s32 checkFacing) {
    f32 fromPos[3];
    f32 toPos[3];
    f32 toTarget[3];
    f32 hitPos[3];

    nullActorHook(viewer);
    nullActorHook(target);
    if (*(s32 *) ((char *) viewer + 0x768) == 0 && *(s32 *) ((char *) viewer + 0x76C) == 0 && checkFacing == 0) {
        if (gFrameParity == 0) {
            if (*(s32 *) ((char *) viewer + 0x75C) & 1) {
                return 0;
            }
        } else {
            if (!(*(s32 *) ((char *) viewer + 0x75C) & 1)) {
                return 0;
            }
        }
    }
    if (checkFacing != 0) {
        Vec3f_Sub(toTarget, target, viewer);
        if ((f64) vec3Dot((char *) viewer + 0x708, toTarget) < 0.0) {
            return 0;
        }
    }
    if (canSeeViaPortals(viewer, target) != 0) {
        fromPos[0] = *(f32 *) ((char *) viewer + 0);
        fromPos[1] = *(f32 *) ((char *) viewer + 4);
        fromPos[2] = (f32) ((f64) *(f32 *) ((char *) viewer + 8) + D_8008AD58);
        toPos[0] = *(f32 *) ((char *) target + 0);
        toPos[1] = *(f32 *) ((char *) target + 4);
        toPos[2] = (f32) ((f64) *(f32 *) ((char *) target + 8) + D_8008AD58);
        return levelRaycast(fromPos, toPos, hitPos, 1) == 0;
    }
    return 0;
}
