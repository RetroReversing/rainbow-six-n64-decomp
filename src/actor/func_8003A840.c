#include "common.h"

extern u8 gRenderState[];

/* Returns 1 if every active team slot (state 2) has its +0x19 flag clear. */ s32 areTeamSlotsDone(void) {
    s32 slotIndex;
    s32 allDone;
    u8 *slotPtr;
    u8 *slot;
    s32 expectedState;

    allDone = 1;
    slotIndex = 0;
    expectedState = 2;
    slotPtr = (u8 *)(gRenderState + 0x2E748);
    for (; slotIndex < 10; slotIndex++, slotPtr += 4) {
        slot = *(u8 **)slotPtr;
        if (slot != NULL && slot[0x18] == expectedState) {
            allDone &= -(slot[0x19] == 0);
        }
    }
    return allDone;
}
