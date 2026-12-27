#include "common.h"

s32 getTexTable(s32);
void scrollTexCoords(s32, void *, s32);
extern u8 *gTexScrollSlots2;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[4];
    s32 texId;
} TexScrollAnim;

/* Advances the texture scroll of the second pair of animated slots each frame: the first scrolls at speed 16, the second at speed 1. An idle slot resets its scroll offset to 0. */
void updateScrollTextureSlots2(void) {
    TexScrollAnim *anim;
    TexScrollAnim *anim2;

    anim = *(TexScrollAnim **)(gTexScrollSlots2 + 0x80);
    if (anim->flags & 1) {
        scrollTexCoords(getTexTable(anim->texId + 0x200000), gTexScrollSlots2 + 0x108, 16);
    } else {
        *(s16 *)(gTexScrollSlots2 + 0x108) = 0;
    }
    anim2 = *(TexScrollAnim **)(gTexScrollSlots2 + 0x104);
    if (anim2->flags & 1) {
        scrollTexCoords(getTexTable(anim2->texId + 0x200000), gTexScrollSlots2 + 0x10A, 1);
        return;
    }
    *(s16 *)(gTexScrollSlots2 + 0x10A) = 0;
}
