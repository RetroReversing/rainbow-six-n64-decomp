#include "common.h"

/* identical to func_800707FC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009098C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DEA0 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to chooseActorAction in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FE10 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Fills count bytes starting at dest with value. Does nothing when count is zero. */ void memsetBytes(s8 *dest, s8 value, s32 count) {
    u8 __repair_frame[8];
    s32 remaining;
    s8 *cursor;

    cursor = dest;
    remaining = count - 1;
    if (count != 0) {
        do {
            *cursor = value;
            remaining -= 1;
            cursor += 1;
        } while (remaining != -1);
    }
}
