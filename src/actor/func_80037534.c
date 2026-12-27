#include "common_local_source_940597838697.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x10];
    f32 m10;
    u8 pad14[0xC];
    f32 m20;
} Bone;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    u8 pad84[0x678];
    f32 yaw;          /* 0x6FC */
    u8 pad700[0x4C];
    s32 mode;         /* 0x74C, 1 or 2 means not targetable */
    u8 pad750[0x8];
    s32 stateFlags;   /* 0x758, bits 2 and 4 block targeting */
    u8 pad75C[0x2C];
    s32 alertLevel;   /* 0x788 */
} Actor;

Bone *getObjPartEntry(Actor *, s32);
f32 vec3DistanceBetween(Actor *, Actor *);
f32 atan2Deg(f32, f32);
s32 isPlayerTeamActor(Actor *);
s32 isNonPlayerActorIdle(Actor *);
f32 angleDiffDeg(f32, f32);
s32 isActorAction(Actor *, s32);
s32 actorHasSightLine(Actor *, Actor *, s32);

extern s32 gStatDifficulty;
extern s32 D_80083C20;

/* Returns 1 if the actor can see and target the other actor: in range, within the field of view for the actor's alert level, and with a clear line of sight. Returns 0 otherwise. */
s32 canActorSeeTarget(Actor *viewer, Actor *target) {
    f32 fov;
    f32 range;
    f32 dist;
    f32 targetAngle;
    f32 facing;
    f32 diff;
    Bone *bone;

    if (viewer == NULL || target == NULL || viewer == target) {
        return 0;
    }
    if (target->mode == 1 || target->mode == 2) {
        return 0;
    }
    if (target->stateFlags & 6) {
        return 0;
    }
    if (isPlayerTeamActor(target) != 0) {
        return 0;
    }
    if (D_80083C20 != 0 && isNonPlayerActorIdle(viewer) != 0) {
        return 0;
    }
    if (isActorAction(target, 0x17) != 0) {
        return 0;
    }
    if (viewer->alertLevel > 85) {
        fov = 90.0f;
    } else if (viewer->alertLevel > 70) {
        fov = 75.0f;
    } else {
        fov = 55.0f;
    }
    if (isNonPlayerActorIdle(viewer) != 0) {
        range = 3048.0 - gStatDifficulty * 0.0;
    } else {
        range = 2438.4 + gStatDifficulty * 304.8;
    }
    range += (viewer->alertLevel / 100.0f) * 609.6f;
    dist = vec3DistanceBetween(target, viewer);
    if (dist < 457.2 && actorHasSightLine(viewer, target, 0) != 0) {
        return 1;
    }
    if (dist > range) {
        return 0;
    }
    targetAngle = atan2Deg(target->pos.y - viewer->pos.y, target->pos.x - viewer->pos.x);
    if (viewer->flags & 2) {
        facing = viewer->yaw;
    } else {
        bone = getObjPartEntry(viewer, 4);
        facing = atan2Deg(bone->m10, bone->m20) - 90.0;
    }
    targetAngle = angleDiffDeg(facing, targetAngle);
    if (!(targetAngle < 0.0f)) {
        diff = targetAngle;
    } else {
        diff = -targetAngle;
    }
    if (diff > fov) {
        return 0;
    }
    if (actorHasSightLine(viewer, target, 0) != 0) {
        return 1;
    }
    return 0;
}
