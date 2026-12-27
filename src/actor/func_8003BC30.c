#include "common_local_source_940597838789.h"

extern s32 gProxSlots[10];

s32 heapFree();
s32 memSet();

/* Frees the heap block held in each of the 10 proximity slots, then clears the slot table. */
void freeProxSlots(void) {
    s32 *slot;
    s32 i;
    s32 block;

    i = 0;
    slot = gProxSlots;
    do {
        block = *slot;
        i += 1;
        if (block != 0) {
            heapFree(block);
        }
        slot += 1;
    } while (i < 10);
    memSet(gProxSlots, 0, 0x28);
}
