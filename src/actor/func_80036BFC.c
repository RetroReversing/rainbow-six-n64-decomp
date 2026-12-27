#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isNeutralTeamActor(void *);
M2C_UNK queueMoveDoneEvent();
s32 isNonPlayerActorIdle(void *);
M2C_UNK setActorAction(void *, M2C_UNK, M2C_UNK);
M2C_UNK nullActorHook();
M2C_UNK finishActorMove(void *);
M2C_UNK alertAlliesToTarget(void *);
M2C_UNK tryReassignActor(void *);
M2C_UNK setDoneActionFlags(M2C_UNK);
void setHudBarValue(s32, f32);
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

/* Starts an actor's move toward a target: sets its move timer, updates the team's pending count, alerts allies and switches the actor to the attack action. */ void beginActorMove(void *actor, void *target) {
    s32 countOffset;
    void *group;

    nullActorHook();
    M2C_FIELD(actor, f32 *, 0x10C) = 1.0f;
    if ((M2C_FIELD(actor, s32 *, 0x758) & 1) && ((u32) (M2C_FIELD(actor, s32 *, 0x74C) - 1) >= 2U)) {
        group = (M2C_FIELD(actor, s32 *, 0x748) * 0xD0) + ((char *)&gWorld + 0x6440);
        if (M2C_FIELD(actor, s32 *, 0x778) != 0) {
            setHudBarValue(M2C_FIELD(actor, s32 *, 0x764) - 1, 1.0f);
        }
        if ((target != NULL) && (isNonPlayerActorIdle(target) != 0) && (isNeutralTeamActor(actor) != 0)) {
            countOffset = M2C_FIELD(target, s32 *, 0x760) * 0xC;
            *((M2C_UNK *)(0x800C4708 + countOffset)) = *((M2C_UNK *)(0x800C4708 + countOffset)) + 1;
        }
        M2C_FIELD(actor, M2C_UNK **, 0x7BC) = target;
        alertAlliesToTarget(actor);
        setActorAction(actor, 0xF, 0);
        M2C_FIELD(actor, s32 *, 0x758) = (s32) ((M2C_FIELD(actor, s32 *, 0x758) & ~1) | 2);
        M2C_FIELD(group, s32 *, 0xCC) = (s32) (M2C_FIELD(group, s32 *, 0xCC) - 1);
        if ((isNeutralTeamActor(actor) != 0) && (M2C_FIELD(&gWorld, s32 *, 0x650C) == (M2C_FIELD(&gWorld, s32 *, 0x6508) - 1))) {
            queueMoveDoneEvent();
        }
        if (M2C_FIELD(actor, s32 *, 0x748) == 1) {
            setDoneActionFlags(0x40000);
        }
        if (isNonPlayerActorIdle(actor) != 0) {
            if (M2C_FIELD(actor, s32 *, 0x764) == 0) {
                tryReassignActor(actor);
            }
            finishActorMove(actor);
        }
    }
}
