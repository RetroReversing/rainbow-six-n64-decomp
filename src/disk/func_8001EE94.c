#include "common.h"

/* identical to func_8001A5B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C730 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093970 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the first 32 bytes of a pak slot record. */ void clearPakSlotHeader(s32 slot) {
    s32 count;
    s8 *byte;

    count = 0x1F;
    byte = slot + 0x1F;
    do {
        *byte = 0;
        count -= 1;
        byte -= 1;
    } while (count >= 0);
}
