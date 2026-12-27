#include "common.h"

/* Returns 1 when the actor's sub-object at +0x110 exists and has flag 0x2000 set in its first halfword, else 0. */ s32 isActorSubObjFlagSet(u8 *actor) {
    u16 *subObj;
    s32 flagBits;

    subObj = *(u16 **)(actor + 0x110);
    if (subObj != NULL) {
        flagBits = *subObj & 0x2000;
        return flagBits != 0;
    }
    return 0;
}
