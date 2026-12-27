#include "common_local_source_940597838511.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad8[0x4];
    s32 mC;
} Sub;

typedef struct {
    u8 pad0[0x104];
    Sub *sub;
    s16 m108;
} State;

void scrollTexCoords(void *, s16 *, s16);
void *getTexTable(s32);

extern State *gSwayEffects;
/* Scrolls the sway effect's texture when its flag is set, otherwise resets the scroll offset to zero. */ void updateSwayScroll(void) {
    Sub *sub = gSwayEffects->sub;
    if (sub->flags & 1) {
        scrollTexCoords(getTexTable(sub->mC + 0x200000), &gSwayEffects->m108, 2);
    } else {
        gSwayEffects->m108 = 0;
    }
}
