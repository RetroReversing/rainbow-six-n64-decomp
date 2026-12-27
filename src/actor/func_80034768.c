#include "common_local_source_940597838679.h"

typedef struct {
    u8 pad0[0x2C4];
    s32 action;
    u8 pad2C8[0x438];
    f32 m700;
    u8 pad704[0x220];
    f32 timer;
    u8 pad928[0x14];
    s32 m93C;
} Actor;

typedef struct {
    u8 data[0x100];
} Sound;

void setActorAnim(Actor *, s32);
void playSoundClip(Sound *, s32);
s32 randomUpTo(s32);
s32 stepActorMove(Actor *);
void turnActorToYaw(Actor *, f32, f32);
void updateAlertBar(Actor *);
void tryReassignActor(Actor *);
void beginActorMove(Actor *, s32);
s32 updateHudBarSequence(Actor *, s32);
s32 updateItemBounceSequence(Actor *);
s32 stepObjectiveProgress(Actor *);
s32 updateTaskObjective(Actor *);
s32 updateChargeMove(Actor *);
void updateActorLadderClimb(Actor *);
s32 updateActorHoldTimer(Actor *);
void updateActorFollowLeader(Actor *, s32);

extern Sound *gActorSounds;
extern f32 gFrameTime;

/* Runs the actor's current action state machine; returns 1 while the action is busy, 0 when idle. */ s32 stepActorAction(Actor *actor, s32 mode, s32 hudMode) {
    switch (actor->action) {
    case 12:
        updateActorFollowLeader(actor, mode);
        break;
    case 2:
        updateActorLadderClimb(actor);
        break;
    case 1:
        if (updateChargeMove(actor) != 0) {
            actor->action = 0;
        }
        return 1;
    case 3:
        if (stepObjectiveProgress(actor) != 0) {
            actor->action = 0;
        }
        return 1;
    case 4:
    case 5:
    case 6:
        if (updateTaskObjective(actor) != 0) {
            actor->action = 0;
        }
        return 1;
    case 7:
        if (updateItemBounceSequence(actor) != 0) {
            actor->action = 0;
            return 0;
        }
        return 0;
    case 14:
        updateAlertBar(actor);
        return 0;
    case 0:
        return 0;
    case 8:
        if (updateActorHoldTimer(actor) != 0) {
            actor->action = 0;
            return 0;
        }
        return 0;
    case 9:
        turnActorToYaw(actor, actor->m700, 180.0f);
        actor->timer += gFrameTime;
        if (!(actor->timer < 60.0f)) {
            tryReassignActor(actor);
            actor->action = 0;
        }
        break;
    case 10:
        {
            s32 hudResult = updateHudBarSequence(actor, hudMode);
            if (hudResult == 1) {
                actor->action = 0;
            } else if (hudResult == -1) {
                return 1;
            }
            return 0;
        }
    case 11:
        if (stepActorMove(actor) != 0) {
            actor->action = 0;
        }
        return 1;
    case 13:
        if (stepActorMove(actor) != 0) {
            setActorAnim(actor, actor->m93C);
            beginActorMove(actor, 0);
            playSoundClip(&gActorSounds[randomUpTo(2) & 0x1FFF], 0x80);
        }
        break;
    }
    return 1;
}
