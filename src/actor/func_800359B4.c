#include "common_local_source_940597838687.h"

s32 isPlayerTeamActor(void *);
f32 vec3DistanceBetween(void *, void *);
s32 isNonPlayerActorIdle(void *);
s32 setActorAction(void *, s32, void *);
s32 isActorAction(void *, s32);
s32 nullActorHook(void);
void *getActorGroupHead(void *);
void *getNextGroupMember(void *);
s32 actorHasSightLine(void *, void *, s32);
s32 setActorChaseTarget(void *, void *);
s32 isActorIdle(void *);
extern f64 D_8008AD70;
extern f64 D_8008AD78;
/* Called when an actor has a target: alerts nearby free allies in the same group that can see it, sending them to attack or chase that target. */ void alertAlliesToTarget(void *actor) {
    s32 actionId;
    f32 dy;
    f32 absDy;
    s32 state;
    s32 targetState;
    void *target;
    void *actionArg;
    void *ally;

    nullActorHook();
    if (*(void **)((u8 *)actor + 0x7BC) == NULL) return;
    if (isPlayerTeamActor(actor) != 0) return;
    state = *(s32 *)((u8 *)actor + 0x74C);
    if (state == 1) return;
    if (state == 2) return;
    target = *(void **)((u8 *)actor + 0x7BC);
    targetState = *(s32 *)((u8 *)target + 0x74C);
    if (targetState == 1) return;
    if (targetState == 2) return;
    if (*(s32 *)((u8 *)actor + 0x748) == *(s32 *)((u8 *)target + 0x748)) return;
    if (isNonPlayerActorIdle(actor) != 0 && isNonPlayerActorIdle(target) != 0) return;
    ally = getActorGroupHead(actor);
    if (ally != NULL) {
        do {
            if (actor != ally && (*(s32 *)((u8 *)ally + 0x758) & 1) &&
                (*(s32 *)((u8 *)ally + 0x768) == 0 || *(s32 *)((u8 *)ally + 0x76C) == 0) &&
                isActorIdle(ally) != 0 &&
                (u32)(*(s32 *)((u8 *)ally + 0x74C) - 1) >= 2U &&
                isActorAction(ally, 0x17) == 0 &&
                isActorAction(ally, 0x31) == 0 &&
                isActorAction(ally, 0x1C) == 0) {
                absDy = *(f32 *)((u8 *)actor + 8);
                dy = *(f32 *)((u8 *)ally + 8);
                dy = absDy - dy;
                absDy = 0.0f;
                if (dy < 0.0f) { dy = -dy; absDy = dy; } else { absDy = dy; }
                if (!(D_8008AD70 < (f64)absDy) &&
                    (f64)vec3DistanceBetween(actor, ally) < D_8008AD78 &&
                    actorHasSightLine(actor, ally, 0) != 0) {
                    if (isActorAction(ally, 0x14) != 0) {
                        actionId = 0x25; actionArg = NULL;
                        setActorAction(ally, actionId, actionArg);
                    } else if (isNonPlayerActorIdle(actor) != 0) {
                        setActorChaseTarget(ally, *(void **)((u8 *)actor + 0x7BC));
                    } else {
                        actionId = 0x16; actionArg = target;
                        setActorAction(ally, actionId, actionArg);
                    }
                }
            }
            ally = getNextGroupMember(ally);
        } while (ally != NULL);
    }
}
