#include "common_local_source_940597838502.h"

s32 getTexTable(s32);
void scrollTexCoords(s32, void *, s32);
extern u8 *gTexScrollSlots;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[4];
    s32 texId;
} TexScrollAnim;

/* Advances the texture scroll of both animated slots each frame. A slot with its animation flag set scrolls its texture; an idle slot resets its scroll offset to 0. */
void updateScrollTextureSlots(void) {
    TexScrollAnim *anim;
    TexScrollAnim *anim2;

    anim = *(TexScrollAnim **)(gTexScrollSlots + 0x80);
    if (anim->flags & 1) {
        scrollTexCoords(getTexTable(anim->texId + 0x200000), gTexScrollSlots + 0x84, 4);
    } else {
        *(s16 *)(gTexScrollSlots + 0x84) = 0;
    }
    anim2 = *(TexScrollAnim **)(gTexScrollSlots + 0x108);
    if (anim2->flags & 1) {
        scrollTexCoords(getTexTable(anim2->texId + 0x200000), gTexScrollSlots + 0x10C, 4);
        return;
    }
    *(s16 *)(gTexScrollSlots + 0x10C) = 0;
}
