#include "common_local_source_940597838663.h"

typedef struct {
    u8 pad0[0x748];
    s32 m748;
    u8 pad74C[0xC];
    s32 m758;
    s32 m75C;
} Obj;

void replaceActorAction(Obj *, s32, s32);
s32 getSlotQueueCount(s32);
Obj *getActorGroupHead(Obj *);

/* Sets the actor's action from its level, unless its group head has flag 0x1000 set: action 0xD when the level matches the group's required level, otherwise 0xB, 0xC or 0xD for levels 1 to 3. */ void updateActorLevelAction(Obj *actor) {
    Obj *groupHead = getActorGroupHead(actor);
    s32 requiredLevel = getSlotQueueCount(actor->m748) - 1;
    s32 level;

    if (!(groupHead->m758 & 0x1000)) {
        level = actor->m75C;
        if (level == requiredLevel) {
            replaceActorAction(actor, 0xD, 0);
            return;
        }
        switch (level) {
            case 1:
                replaceActorAction(actor, 0xB, 0);
                break;
            case 2:
                replaceActorAction(actor, 0xC, 0);
                break;
            case 3:
                replaceActorAction(actor, 0xD, 0);
                break;
            case 0:
            default:
                break;
        }
    }
}
