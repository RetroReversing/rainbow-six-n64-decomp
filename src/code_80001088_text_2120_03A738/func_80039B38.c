#include "common.h"

/* adapted from similar verified C in func_80039BA0 in RAINBOW SIX (matched), with its names changed by decompdecomp */
s32 func_80039B38(void *arg0) {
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
