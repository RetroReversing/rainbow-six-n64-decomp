#include "common.h"

/* Steps through the actor's queued action count (0x2C8) without using the entries; a leftover of a removed debug check, with no effect in the built game. */ void walkActionQueue(void *actor) {
    s32 queueCount;
    s32 limit;
    s32 i;

    queueCount = *(s32 *)((s8 *)actor + 0x2C8);
    i = 0;
    if (queueCount >= 0) {
        limit = queueCount;
        do {
            i += 1;
        } while (limit >= i);
    }
}
