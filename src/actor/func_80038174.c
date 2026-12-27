#include "common_local_source_940597838706.h"

typedef struct {
    u8 pad0[0x2C0];
    s32 scanState;    /* 0x2C0 */
    u8 pad2C4[0x438];
    f32 yaw;          /* 0x6FC */
    u8 pad700[0x224];
    f32 timer;        /* 0x924 */
    f32 homeYaw;      /* 0x928 */
    f32 scanTarget;   /* 0x92C */
} SweepActor;

extern s32 turnActorToYaw(SweepActor *, f32, f32);
extern void startActorPartAnims(SweepActor *);
extern f32 gFrameTime;

/* Look-around: holds at the home heading, then turns 60 degrees left, back, 60 degrees right, and back home, pausing 60 frames at each stop. Returns 1 when the sequence is done. */
s32 updateLookAround(SweepActor *actor) {
    switch (actor->scanState) {
        case 0:
            actor->homeYaw = actor->yaw;
            actor->scanTarget = actor->homeYaw - 60.0f;
            while (actor->scanTarget < 0.0f) { actor->scanTarget += 360.0f; }
            startActorPartAnims(actor);
            actor->scanState = 2;
            actor->timer = 60.0f;
        case 2:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            actor->scanState = 1;
        case 1:
            if (turnActorToYaw(actor, actor->scanTarget, 8.0f) == 0) {
                return 0;
            }
            actor->scanState = 3;
            actor->timer = 60.0f;
        case 3:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            actor->scanTarget = actor->homeYaw + 60.0f;
            while (actor->scanTarget > 360.0f) {
                actor->scanTarget -= 360.0f;
            }
            actor->scanState = 8;
        case 8:
            if (turnActorToYaw(actor, actor->homeYaw, 8.0f) == 0) {
                return 0;
            }
            actor->scanState = 4;
            actor->timer = 60.0f;
        case 4:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            actor->scanState = 7;
        case 7:
            if (turnActorToYaw(actor, actor->scanTarget, 8.0f) == 0) {
                return 0;
            }
            actor->scanState = 5;
            actor->timer = 60.0f;
        case 5:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            actor->scanState = 9;
        case 9:
            if (turnActorToYaw(actor, actor->homeYaw, 8.0f) == 0) {
                return 0;
            }
            actor->scanState = 6;
            actor->timer = 60.0f;
        case 6:
            actor->timer -= gFrameTime;
            if (actor->timer > 0.0f) {
                return 0;
            }
            actor->scanState = 10;
        case 10:
        default:
            return 1;
    }
}
