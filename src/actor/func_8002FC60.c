#include "common_local_source_940597838583.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Obj;

s32 isNeutralTeamActor(Obj *);
void setActorAction(Obj *, s32, s32);
s32 isActorAction(Obj *, s32);
Obj *getActorGroupHead(Obj *);
s32 isObjectiveTargetSettled(Obj *);
s32 isActorSubObjFlagSet(Obj *);
s32 findEntryNearActor(Obj *);

/* Chooses the actor's next action from its objective and group state; returns 1 when an action was set. */ s32 chooseActorAction(Obj *actor) {
    Obj *groupHead;

    if (isObjectiveTargetSettled(actor)) {
        setActorAction(actor, 0x2A, 0);
        return 1;
    }
    if (isActorSubObjFlagSet(actor)) {
        if (isActorAction(actor, 4)) {
            groupHead = getActorGroupHead(actor);
            if (groupHead != NULL && groupHead != actor && actor->z + 60.96 < groupHead->z) {
                setActorAction(actor, 0x29, 0);
                return 1;
            }
        } else {
            setActorAction(actor, 0x29, 0);
            return 1;
        }
    }
    if (findEntryNearActor(actor) >= 0 && isNeutralTeamActor(actor)) {
        setActorAction(actor, 0x1B, 0);
        return 1;
    }
    return 0;
}
