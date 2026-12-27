#include "common.h"

extern char *gFreeCallbackSlots;
extern char *gActiveCallbackSlots;

/* Takes a free callback slot, stores the callback and its data in it, and pushes it onto the front of the active callback list. */
void registerCallback(s32 callback, s32 callbackData) {
    char *slot, *nextFree, *oldActive;

    slot = gFreeCallbackSlots;
    if (slot != NULL) {
        nextFree = *(char **)(slot + 8);
        oldActive = gActiveCallbackSlots;
        gActiveCallbackSlots = slot;
        *(s32 *)(slot + 4) = callback;
        *(s32 *)slot = callbackData;
        gFreeCallbackSlots = nextFree;
        *(char **)(slot + 8) = oldActive;
    }
}
