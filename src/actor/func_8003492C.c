#include "common_local_source_940597838680.h"

typedef struct {
    u8 pad0[0x2C];
} Entry2C;

typedef struct {
    u8 pad0[0x4C];
    Entry2C *unk4C;
} Global7E6A0;

typedef struct {
    u8 pad0[0x2C4];
    s32 unk2C4;
    u8 pad2C8[0x45C];
    Entry2C *unk724;
} Actor;

void resetActorAlertState(Actor *);
s32 stepActorAction(Actor *, s32, s32);
s32 isObjectiveTargetDone(void);
s32 findNearbyEntity(Actor *);
s32 isActorSubObjFlagSet(Actor *);
s32 findEntryNearActor(Actor *);
extern Global7E6A0 *gCurLevel;

/* Picks the actor's next state from the first matching check: state 3, 6, or 1 when the respective checks pass, or state 2 with a move target at the nearest level entry. Each path resets the action and returns 1. Returns 0 if no state applies. */ s32 chooseActorState(Actor *actor) {
    s32 nearbyIdx;
    s32 entryIdx;

    if (isObjectiveTargetDone() != 0) {
        actor->unk2C4 = 3;
        resetActorAlertState(actor);
        stepActorAction(actor, 1, 0);
        return 1;
    }
    nearbyIdx = findNearbyEntity(actor);
    if (nearbyIdx != -1) {
        actor->unk2C4 = 6;
        resetActorAlertState(actor);
        stepActorAction(actor, 1, 0);
        return 1;
    }
    if (isActorSubObjFlagSet(actor) != 0) {
        actor->unk2C4 = 1;
        resetActorAlertState(actor);
        stepActorAction(actor, 1, 0);
        return 1;
    }
    entryIdx = findEntryNearActor(actor);
    if (entryIdx != nearbyIdx) {
        actor->unk2C4 = 2;
        resetActorAlertState(actor);
        actor->unk724 = &gCurLevel->unk4C[entryIdx];
        stepActorAction(actor, 1, 0);
        return 1;
    }
    return 0;
}
