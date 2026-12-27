#include "common.h"

extern u8 gWorld[];

/* Scans the six 0xD0-byte team slots in gWorld from +0x6440 and returns the first nonzero word in each, or 0 if all are empty. */ s32 getFirstFilledTeamSlot(void) {
    s32 slotIndex;
    s32 slotOffset;
    s32 slotValue;

    slotIndex = 0;
    slotOffset = 0;
    do {
        slotValue = *((s32 *)(gWorld + 0x6440 + slotOffset));
        if (slotValue != 0) {
            return slotValue;
        }
        slotIndex++;
        slotOffset += 0xD0;
    } while (slotIndex < 6);
    return 0;
}
