#include "common.h"

/* adapted from similar verified C in memberHasState5Slot in RAINBOW SIX (matched), with its names changed by decompdecomp */
/* Returns 1 if any of the four 0xC-byte member records at +0x8EC in slot has state 3, otherwise 0. */ s32 memberHasState3Slot(void *slot) {
    s32 index;
    u8 *record;

    record = (u8 *)slot;
    index = 0;
    do {
        if (*(u8 *)(record + 0x8EC) != 3) {
            index++;
            record += 0xC;
        } else {
            return 1;
        }
    } while (index < 4);
    return 0;
}
