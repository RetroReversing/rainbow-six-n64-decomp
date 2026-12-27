#include "common_local_source_940597838732.h"

extern char gActorEntries[];
extern char gRenderState[];

s32 getSlotActorIndex(void *slot);

/* Points the current view's actor entry at the actor in its active slot, or clears it when the slot is empty. */
void updateCurrentActorEntry(void) {
    u8 *cur;
    u8 *slot;

    cur = *(u8 **)(gRenderState + 0x350CC);
    *(u8 **)(cur + 0xA4) = NULL;
    slot = *(u8 **)(cur + *(s32 *)(cur + 0x91C) * 0xC + 0x8F4);
    if (slot != NULL) {
        *(u8 **)(cur + 0xA4) = gActorEntries + getSlotActorIndex(slot) * 0xA8;
    }
}
