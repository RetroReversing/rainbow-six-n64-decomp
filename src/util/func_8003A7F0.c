#include "common.h"

extern u8 gRenderState[];

/* Returns 1 when every non-null slot of kind 4 among the ten slots has its byte at 0x19 equal to zero. */ s32 areType4SlotsSettled(void) {
    s32 i;
    s32 settled;
    u8 *slotPtr;
    u8 *slot;
    s32 slotKind;

    settled = 1;
    i = 0;
    slotKind = 4;
    slotPtr = (u8 *)(gRenderState + 0x2E748);
    for (; i < 10; i++, slotPtr += 4) {
        slot = *(u8 **)slotPtr;
        if (slot != NULL && slot[0x18] == slotKind) {
            settled &= -(slot[0x19] == 0);
        }
    }
    return settled;
}
