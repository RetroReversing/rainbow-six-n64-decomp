#include "common_local_source_940597838499.h"

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad1[4];
    s32 resId;
} Inner;

typedef struct {
    u8 pad0[0x80];
    Inner *inner;
} Slot;

typedef struct {
    Slot slots[4];
    s16 out[3];
} Manager;

extern Manager *gTexScrollState;
s32 getTexTable(s32);
s32 scrollTexCoords(s32, s16 *, s32);

/* For each of the three scrolling texture slots, advances its texture coordinates while the slot is active, and resets the offset to zero otherwise. */ void updateScrollingTextures(void) {
    s32 idx;

    for (idx = 0; idx < 3; idx++) {
        if (gTexScrollState->slots[idx + 1].inner->flags & 1) {
            scrollTexCoords(getTexTable(gTexScrollState->slots[idx + 1].inner->resId + 0x200000), &gTexScrollState->out[idx], 0x10);
        } else {
            gTexScrollState->out[idx] = 0;
        }
    }
}
