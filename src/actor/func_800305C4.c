#include "common_local_source_940597838590.h"

typedef struct {
    u8 pad0[0x34];
    f32 heading;      /* 0x034, copy of yaw */
    u8 pad38[0x6C4];
    f32 yaw;          /* 0x6FC */
    u8 pad700[0x8];
    f32 dirCos;       /* 0x708 */
    f32 dirSin;       /* 0x70C */
    s32 unk710;       /* 0x710, cleared on every turn */
    f32 dirCosCopy;   /* 0x714 */
    f32 dirSinCopy;   /* 0x718 */
} Obj;

extern f32 gFrameTime;
f32 angleDiffDeg(f32, f32);
f32 sinDeg(f32);
f32 cosDeg(f32);

/* Turns the actor's yaw toward targetYaw by up to turnRate degrees per 30 frames, scaled by frame time. Refreshes the direction vector. Returns 1 once the yaw is within 1 degree of the target. */
s32 turnActorToYaw(Obj *actor, f32 targetYaw, f32 turnRate) {
    f32 step;
    f32 diff;
    f32 adiff;

    step = turnRate * (gFrameTime / 30.0);
    while (targetYaw > 360.0f) {
        targetYaw -= 360.0f;
    }
    while (targetYaw < 0.0f) {
        targetYaw += 360.0f;
    }
    diff = angleDiffDeg(actor->yaw, targetYaw);
    if ((diff < 0.0f ? -diff : diff) < 1.0f) {
        return 1;
    }
    if (diff < 0.0f) {
        if (diff < step) {
            actor->yaw -= step;
        } else {
            actor->yaw = targetYaw;
        }
    } else if (diff > 0.0f) {
        if (diff > step) {
            actor->yaw += step;
        } else {
            actor->yaw = targetYaw;
        }
    }
    while (actor->yaw > 360.0f) {
        actor->yaw -= 360.0f;
    }
    while (actor->yaw < 0.0f) { actor->yaw += 360.0f; }
    actor->heading = actor->yaw;
    actor->dirCos = cosDeg(actor->yaw);
    actor->dirSin = sinDeg(actor->yaw);
    actor->unk710 = 0;
    actor->dirCosCopy = actor->dirCos;
    actor->dirSinCopy = actor->dirSin;
    diff = angleDiffDeg(actor->yaw, targetYaw);
    if (diff < 0.0f) {
        adiff = diff;
        adiff = -adiff;
    } else {
        adiff = diff;
    }
    if (adiff > 1.0f) {
        return 0;
    }
    actor->yaw = targetYaw;
    actor->heading = targetYaw;
    return 1;
}
