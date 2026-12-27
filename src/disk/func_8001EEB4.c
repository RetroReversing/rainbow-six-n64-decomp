#include "common.h"

/* identical to func_8001A5D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C750 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093990 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies 0x20 bytes from src to dst. */ void copyBlock32(u8 *dst, u8 *src) {
    s32 dstEnd;
    u8 *dstCur;
    u8 *srcCur;

    dstCur = dst;
    srcCur = src;
    dstEnd = dstCur + 0x20;
    do {
        *dstCur = *srcCur;
        dstCur += 1;
        srcCur += 1;
    } while ((s32) dstCur < dstEnd);
}
