#include "common_local_source_940597837986.h"

s32 queueEffect(void *, s32, f32, s32);
extern u8 gRenderState[];

/* Queues a bounce effect for the current entry, picking the effect id from the high nibble of its state flags. */
void playBounceEffect(void) {
    s32 flagBits;
    s32 effectId;
    u8 *base;
    u16 *stateFlags;

    base = *(u8 **)(gRenderState + 0x350CC);
    stateFlags = *(u16 **)(base + 0x114);
    if (stateFlags != NULL) {
        flagBits = *stateFlags & 0xF0;
        effectId = 0;
        switch (flagBits) {
            case 0x60:
                effectId = 0x5F;
                break;
            case 0x70:
                effectId = 0x5E;
                break;
            case 0x10:
            case 0x20:
            case 0x30:
            case 0x40:
            case 0x50:
            case 0x80:
            case 0x90:
            case 0xA0:
                effectId = 0xB3;
                break;
        }
        if (effectId != 0) {
            queueEffect(base, *(s32 *)(gRenderState + 0x3294C), 0.0f, effectId);
        }
    }
}
