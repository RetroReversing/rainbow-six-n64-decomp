#include "common_local_source_940597838704.h"

typedef struct {
    u32 u0;
    u32 u4;
} Entry;

typedef struct {
    u8 pad0[0x12C];
    Entry arr[1];
    u8 pad134[0x18C];
    s32 state;
    u8 pad2C4[4];
    s32 idx;
    u8 pad2CC[0x430];
    f32 f6FC;
    u8 pad700[0x224];
    f32 f924;
    f32 f928;
    f32 f92C;
} Obj;

f32 angleDiffDeg(f32, f32);
s32 randomUpTo(s32);
s32 turnActorToYaw(Obj *, f32, f32);
void startActorPartAnims(Obj *);
extern f32 gFrameTime;

/* Idle head/body glance: picks a new yaw about 30 degrees off the base heading
 * (the other side from the current turn), turns toward it, then holds for a
 * random 1-2 seconds before picking the next one. */
void updateActorIdleLook(Obj *actor) {
    f32 turnDelta;

    switch (actor->state) {
    case 0:
        startActorPartAnims(actor);
        actor->f92C = actor->f928 = (f32)actor->arr[actor->idx].u0;
        actor->state = 2;
        break;
    case 1:
        actor->f924 = randomUpTo(0x78) + 0x3C;
        turnDelta = randomUpTo(0x1E) + 0xA;
        if (randomUpTo(1) != 0) {
            if (angleDiffDeg(actor->f6FC, actor->f928 + 30.0f) < turnDelta) {
                turnDelta = -turnDelta;
            }
        } else {
            turnDelta = -turnDelta;
            if (angleDiffDeg(actor->f6FC, actor->f928 - 30.0f) > turnDelta) {
                turnDelta = -turnDelta;
            }
        }
        actor->state = 2;
        actor->f92C = turnDelta + actor->f6FC;
    case 2:
        if (!turnActorToYaw(actor, actor->f92C, 8.0f)) {
            break;
        }
        actor->state = 3;
    case 3:
        actor->f924 -= gFrameTime;
        if (!(actor->f924 > 0.0f)) {
            actor->state = 1;
        }
        break;
    }
}
