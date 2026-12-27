#include "common.h"

/* adapted from similar verified C in memberHasState5Slot in RAINBOW SIX (matched), with its names changed by decompdecomp */
s32 memberHasState3Slot(void *arg0) {
    s32 i;
    u8 *p;

    p = (u8 *)arg0;
    i = 0;
    do {
        if (*(u8 *)(p + 0x8EC) != 3) {
            i++;
            p += 0xC;
        } else {
            return 1;
        }
    } while (i < 4);
    return 0;
}
