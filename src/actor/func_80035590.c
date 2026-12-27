#include "common_local_source_940597838685.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x6FC];
    f32 dir[3];
    u8 pad714[0x38];
    s32 spawnKind;
    u8 pad750[0x8];
    s32 flags;
} Actor;

extern f32 sqrtf(f32);
extern f32 vec3Dot(f32 *, f32 *);
extern f32 sinDeg(f32);
extern f32 atan2Deg(f32, f32);
extern f32 angleDiffDeg(f32, f32);
extern void nullActorHook(Actor *);
extern s32 gActorCount;
extern Actor *gActorList[];

/* Returns 1 if an active actor sits ahead of self on the way to target, closer than target and
 * within 30.48 units of the line to it; route actors (spawnKind 0) only. */
s32 isActorBlockingPath(Actor *self, Actor *target) {
    f32 toTarget[3];
    f32 toOther[3];
    f32 pad[3];
    f32 targetDist;
    f32 otherDist;
    f32 targetAng;
    f32 otherAng;
    f32 angDiff;
    f32 lateral;
    s32 i;
    Actor *other;

    nullActorHook(self);
    nullActorHook(target);
    if (self->spawnKind == 1) {
        return 0;
    }
    if (self->spawnKind == 2) {
        return 0;
    }
    for (i = 0; i < gActorCount; i++) {
        nullActorHook(gActorList[i]);
        other = gActorList[i];
        if (other == self) {
            continue;
        }
        if (other == target) {
            continue;
        }
        if (!(other->flags & 1)) {
            continue;
        }
        toOther[0] = other->x - self->x;
        toOther[1] = gActorList[i]->y - self->y;
        toOther[2] = gActorList[i]->z - self->z;
        if (vec3Dot(self->dir, toOther) < 0.0) {
            continue;
        }
        toTarget[0] = target->x - self->x;
        toTarget[1] = target->y - self->y;
        toTarget[2] = target->z - self->z;
        otherDist = sqrtf(toOther[0] * toOther[0] + toOther[1] * toOther[1]);
        targetDist = sqrtf(toTarget[0] * toTarget[0] + toTarget[1] * toTarget[1]);
        if (targetDist < otherDist) {
            continue;
        }
        targetAng = atan2Deg(toTarget[1], toTarget[0]);
        otherAng = atan2Deg(toOther[1], toOther[0]);
        angDiff = angleDiffDeg(otherAng, targetAng);
        lateral = otherDist * sinDeg(angDiff);
        if (lateral > 30.48 || lateral < -30.48) {
            continue;
        }
        return 1;
    }
    return 0;
}
