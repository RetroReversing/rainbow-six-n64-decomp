#include "common_local_source_940597838343.h"

/* adapted from similar verified C in func_8001AA24 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#define SAVE_SLOT_COUNT 4

s32 isSaveSlotUsed(s32);

/* Counts the save slots in use: *usedCount gets the number of used slots and *firstUsed the
 * lowest used slot index (-1 if none). Always returns 0. */
s32 countUsedSaveSlots(s32 *usedCount, s32 *firstUsed) {
    s32 slot;

    slot = 0;
    *usedCount = 0;
    *firstUsed = -1;
    do {
        if (isSaveSlotUsed(slot) != 0) {
            if (*firstUsed == -1) {
                *firstUsed = slot;
            }
            *usedCount += 1;
        }
        slot += 1;
    } while (slot < SAVE_SLOT_COUNT);
    return 0;
}
