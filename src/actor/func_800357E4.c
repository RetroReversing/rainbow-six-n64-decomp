#include "common_local_source_940597838686.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f *ptr;
    s32 pad4;
} Item;

typedef struct {
    u8 pad0[0x110];
    s32 f110;
    u8 pad114[0x18];
    Item items[0x32];
    s32 pad2BC;
    s32 state;
    s32 pad2C4;
    s32 idx;
    u8 pad2CC[0x42C];
    f32 f6F8;
    f32 f6FC;
} Obj;

void setActorHearing(Obj *, s32);
void clearWaypoints(Obj *);
void *peekWaypoint(Obj *);
void clearActorStateFields(Obj *);
s32 replaceActorAction(Obj *, s32, s32);
s32 tryBuildObstacleRoute(Obj *, Vec3f *);
s32 steerActorToWaypoint(Obj *);
s32 pushWaypoint(Obj *, f32 *);
s32 updatePartAnimByPhase(Obj *);
s32 resolveBlockedSightLine(Obj *);
extern f32 gTargetSightTimer;

/* Drives an actor through its waypoint path. State 0 starts the walk toward the
 * current item; state 1 follows queued waypoints; state 2 holds position. The
 * sight timer rate-limits new waypoints when the target is in view. */
void updateActorPathState(Obj *actor) {
    f32 waypointPos[8];
    Vec3f *target;
    s32 pushTarget;

    switch (actor->state) {
    case 0:
        setActorHearing(actor, 0x64);
        actor->f6F8 = 14.0f;
        updatePartAnimByPhase(actor);
        target = actor->items[actor->idx].ptr;
        if (target == NULL) {
            actor->state = 2;
            break;
        }
        clearWaypoints(actor);
        pushTarget = 1;
        if ((gTargetSightTimer <= 0.0f) && (tryBuildObstacleRoute(actor, target) != 0)) {
            pushTarget = 0;
            gTargetSightTimer += 10.0f;
        }
        if (pushTarget != 0) {
            waypointPos[0] = target->x;
            waypointPos[1] = target->y;
            waypointPos[2] = target->z;
            waypointPos[3] = 0.0f;
            pushWaypoint(actor, waypointPos);
        }
        actor->state = 1;
    case 1:
        clearActorStateFields(actor);
        if (peekWaypoint(actor) != NULL) {
            if (actor->f110 == 0) {
                actor->f6F8 = 14.0f;
                updatePartAnimByPhase(actor);
                steerActorToWaypoint(actor);
                break;
            }
            resolveBlockedSightLine(actor);
            break;
        }
        if (actor->f110 != 0) {
            resolveBlockedSightLine(actor);
            break;
        }
        actor->state = 2;
    case 2:
        clearActorStateFields(actor);
        replaceActorAction(actor, 0x12, (s32)actor->f6FC);
        break;
    }
}
