#include "common.h"

extern s32 isPlayerTeamActor(void *);
extern s32 isNonPlayerActorIdle(void *);
extern void setActorAction(void *, s32, s32);
extern void replaceActorAction(void *, s32, s32);
extern void pushWaypoint(void *, f32 *);
extern u32 getActorAction(void *);
extern void nullActorHook(void *);
extern s32 D_80083EF8;
extern f64 D_8008AF68;

/* Starts an actor chasing a target: picks a chase or pursue action and queues a waypoint ahead of the target's predicted position. Does nothing if the actor is already chasing or the target is not valid. */ void setActorChaseTarget(void *actor, void *target) {
    f32 waypoint[4];
    u32 mode;
    s32 action;

    nullActorHook(actor);
    nullActorHook(target);
    if (D_80083EF8 != 0) {
        return;
    }
    if (target == NULL) {
        return;
    }
    if (*(s32 *)((u8 *)actor + 0x768) != 0) {
        if (*(s32 *)((u8 *)actor + 0x76C) != 0) {
            return;
        }
    }
    if (isNonPlayerActorIdle(actor) != 0) {
        if (isNonPlayerActorIdle(target) != 0) {
            return;
        }
    }
    if (isPlayerTeamActor(actor) != 0) {
        return;
    }
    mode = getActorAction(actor);
    if (mode == 4) {
        goto block_448;
    }
    if (mode < 4) {
        goto block_458;
    }
    if (mode >= 0xE) {
        goto block_458;
    }
    if (mode < 0xA) {
        goto block_458;
    }
    replaceActorAction(actor, 4, 0);
block_448:
    setActorAction(actor, 0x2D, 0);
block_458:
    *(s32 *)((u8 *)actor + 0x6F0) = 0;
    *(f32 *)((u8 *)actor + 0x6E4) = *(f32 *)((u8 *)actor + 0);
    *(f32 *)((u8 *)actor + 0x6E8) = *(f32 *)((u8 *)actor + 4);
    *(f32 *)((u8 *)actor + 0x6EC) = *(f32 *)((u8 *)actor + 8);
    if (isNonPlayerActorIdle(actor) != 0) {
        action = 0xE;
    
    setActorAction(actor, action, 0);} else {
        action = 0x24;
    
    setActorAction(actor, action, 0);}
    *(void **)((u8 *)actor + 0x7BC) = target;
    *(s32 *)((u8 *)actor + 0x768) = 1;
    waypoint[0] = (f32)((f64)*(f32 *)((u8 *)target + 0) + ((f64)*(f32 *)((u8 *)target + 0x708) * D_8008AF68));
    waypoint[1] = (f32)((f64)*(f32 *)((u8 *)target + 4) + ((f64)*(f32 *)((u8 *)target + 0x70C) * D_8008AF68));
    waypoint[2] = (f32)((f64)*(f32 *)((u8 *)target + 8) + ((f64)*(f32 *)((u8 *)target + 0x710) * D_8008AF68));
    ((s32 *)waypoint)[3] = 0;
    pushWaypoint(actor, waypoint);
}
