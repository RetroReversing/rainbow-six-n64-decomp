#include "common.h"

extern u8 gRenderState[];

/* Returns 1 when every type-1 slot in the render table has its settled byte at 0x19 clear. Empty entries are skipped. */ s32 areType1SlotsSettled(void) {
    s32 index;
    s32 allSettled;
    u8 *slotPtr;
    u8 *slot;
    s32 wantedType;

    allSettled = 1;
    index = 0;
    wantedType = 1;
    slotPtr = (u8 *)(gRenderState + 0x2E748);
    for (; index < 10; index++, slotPtr += 4) {
        slot = *(u8 **)slotPtr;
        if (slot != NULL && slot[0x18] == wantedType) {
            allSettled &= -(slot[0x19] == 0);
        }
    }
    return allSettled;
}
