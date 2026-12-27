#include "common_local_source_940597838705.h"

extern void *peekWaypoint(void *);
extern void clearActorStateFields(void *);
extern void replaceActorAction(void *, s32, s32);
extern s32 turnActorToYaw(void *, f32, f32);
extern void steerActorToWaypoint(void *);
extern void updatePartAnimByPhase(void *);
extern void startActorPartAnims(void *);
extern void resolveBlockedSightLine(void *);
extern f32 gFrameTime;

typedef struct {
    u32 val;
    u32 pad;
} Entry;

typedef struct {
    u8 pad0[0x110];
    s32 flag110;
    u8 pad114[0x18];
    Entry entries[0x32];
    u8 pad2BC[0x4];
    s32 state;
    u8 pad2C4[0x4];
    s32 idx;
    u8 pad2CC[0x42C];
    f32 f6F8;
    f32 f6FC;
    u8 pad700[0x224];
    f32 timer;
} Obj;

/* Patrol state machine: walks the actor along its waypoints, turns to face its next look-at yaw, and after a 300-unit timer either ends the patrol or queues action 0x12. */ void updateActorPatrol(Obj *actor) {
    switch (actor->state) {
        case 0:
            actor->timer = 0.0f;
            clearActorStateFields(actor);
            actor->state = 1;
        case 1:
            if (peekWaypoint(actor) != NULL && actor->flag110 == 0) {
                actor->f6F8 = 14.0f;
                updatePartAnimByPhase(actor);
                steerActorToWaypoint(actor);
            } else {
                startActorPartAnims(actor);
                if (actor->flag110 != 0) {
                    actor->state = 3;
                } else {
                    actor->state = 2;
                }
            }
            break;
        case 2:
            if (turnActorToYaw(actor, actor->entries[actor->idx].val, 270.0f) == 0) {
                break;
            }
            actor->state = 3;
        case 3:
            startActorPartAnims(actor);
            actor->timer += gFrameTime;
            if (actor->timer < 300.0f) {
                break;
            }
            if (actor->flag110 != 0) {
                resolveBlockedSightLine(actor);
            } else {
                replaceActorAction(actor, 0x12, (s32)actor->f6FC);
            }
            break;
    }
}
