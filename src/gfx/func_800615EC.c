#include "common_local_source_940597839357.h"

s32 queueLoadSlot(s32);
extern u8 gRenderState[];

/* Refills the load queue: when empty, seeds it with the four fixed slots still needing load, otherwise tops it up to the saved limit with the first unqueued slot that is not done. */ void refillLoadQueue(void) {
    s32 maxQueued;
    s32 slot;
    s32 slotOff;
    s32 q;

    if (*(s16 *)(gRenderState + 0x328EA) == 0) {
        maxQueued = 4;
        if (*(s16 *)(gRenderState + 0x3262A) != 2) {
            queueLoadSlot(0);
        }
        if (*(s16 *)(gRenderState + 0x32638) != 2) {
            queueLoadSlot(1);
        }
        if (*(s16 *)(gRenderState + 0x326B6) != 2) {
            queueLoadSlot(0xA);
        }
        if (*(s16 *)(gRenderState + 0x3270A) != 2) {
            queueLoadSlot(0x10);
        }
    } else {
        maxQueued = *(s16 *)(gRenderState + 0x328E4);
    }
    while (*(s16 *)(gRenderState + 0x328EA) < maxQueued) {
        for (slot = 0, slotOff = 0; slot < 0x14; slot++, slotOff += 0xE) {
            if (*(s16 *)(gRenderState + 0x3262A + slotOff) != 2) {
                for (q = 0; q < *(s16 *)(gRenderState + 0x328EA); q++) {
                    if (*(s16 *)(gRenderState + 0x328EC + q * 2) == slot) {
                        break;
                    }
                }
                if (q == *(s16 *)(gRenderState + 0x328EA)) {
                    break;
                }
            }
        }
        queueLoadSlot(slot);
    }
}
