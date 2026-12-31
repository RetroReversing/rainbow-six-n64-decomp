#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2C0];
    s32 state;
    u8 pad2C4[0x660];
    f32 cur;
    f32 max;
} Actor;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} Globals;

void restartObjPartAnim(Actor *, s32, s32);
void setObjPartWord28(Actor *, s32, s32);
void setObjPartPairAnim(Actor *, s32);
extern Globals gWorld;

/* Holds an actor in action 0x4D001 for max * 300 time units (scaled by gWorld.dt), then ends the hold and returns 1; returns 0 while still holding. */ s32 updateActorHoldTimer(Actor *actor) {
    switch (actor->state) {
        case 0:
            setObjPartPairAnim(actor, 0x4D001);
            setObjPartWord28(actor, 3, 0);
            actor->state = 1;
            actor->max *= 300.0f;
        case 1:
            actor->cur += gWorld.dt;
            if (actor->cur < actor->max) {
                break;
            }
        case 2:
            restartObjPartAnim(actor, 2, 0x10001);
            restartObjPartAnim(actor, 3, 0x10001);
            actor->state = 0;
            return 1;
        default:
            actor->state = 0;
            break;
    }
    return 0;
}

