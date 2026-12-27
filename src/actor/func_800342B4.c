#include "common_local_source_940597838671.h"

typedef struct Actor {
    u8 pad00[0x6F8];
    f32 speed;
} Actor;

s32 isNearPoint2D(Actor *, void *, f32);
void clearWaypoints(Actor *);
s32 replaceActorAction(Actor *, s32, s32);
s32 steerActorToWaypoint(Actor *);
s32 pushWaypoint(Actor *, void *);
s32 getActorActionParam(Actor *);
s32 isInSpawnBox(Actor *, s32);
Actor *findTeamTargetActor(Actor *, s32);
s32 updatePartAnimByPhase(Actor *);
void startActorPartAnims(Actor *);
void *copyActorPosToScratch(Actor *);

/* Finds a team target actor and walks toward it. Queues action 0x33 if there is no target, stops within 30.48 units, queues 0x38 if the path is blocked, otherwise steers at the target's speed (or 14 if it has none). */ void pursueTeamTarget(Actor *actor) {
    Actor *target;
    void *targetPos;
    u8 unused[0x20];

    target = findTeamTargetActor(actor, getActorActionParam(actor));
    if (target == NULL) {
        replaceActorAction(actor, 0x33, 0);
        return;
    }
    targetPos = copyActorPosToScratch(target);
    if (isNearPoint2D(actor, targetPos, 30.48f) != 0) {
        startActorPartAnims(actor);
        return;
    }
    clearWaypoints(actor);
    pushWaypoint(actor, targetPos);
    updatePartAnimByPhase(actor);
    if (isInSpawnBox(actor, 0) != 0) {
        replaceActorAction(actor, 0x38, 0);
        return;
    }
    actor->speed = (target->speed != 0.0f) ? target->speed : 14.0f;
    steerActorToWaypoint(actor);
}
