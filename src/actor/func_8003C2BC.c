#include "common_local_source_940597838797.h"

s32 isActorAction(void *, s32);
void popActorActionEntry(void *);
void *getNextGroupMember(void *);

/* For each other actor in actor's group that is in action 0x1B under a different +0x938 id than keepId, pops that actor's action entry. */ void popGroupActionsExcept(void *actor, s32 keepId) {
    void *other;

    other = getNextGroupMember(actor);
    while (other != NULL) {
        if (other != actor) {
            if (isActorAction(other, 0x1B) != 0 && *(s32 *)((char *)other + 0x938) != keepId) {
                popActorActionEntry(other);
            }
        }
        other = getNextGroupMember(other);
    }
}
