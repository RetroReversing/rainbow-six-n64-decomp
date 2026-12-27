#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002FD00 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F840 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B960 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800916A0 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in computeAudioBufferSizes in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800BB4E0;
extern s32 D_800BB4E4;
extern s32 D_800BB4EC;

/* Rounds count * itemSize up to whole blocks of blockSize, rounded to 16-byte units, and stores the buffer size, the size minus one 16-byte unit, and the percent share of the buffer. Returns the rounded size plus the percent share. */
s32 func_80069C90(s32 count, s32 itemSize, u32 blockSize, s32 percent) {
    s32 percentBytes;
    u32 roundedSize;
    s32 percentWithHeader;

    do {
    roundedSize = (((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10;
    D_800BB4E0 = roundedSize;
    D_800BB4E4 = roundedSize - 0x10;
    percentBytes = (roundedSize * percent) / 100;
    D_800BB4EC = percentBytes;
    } while (0);
    percentWithHeader = percentBytes + 0x10;
    return ((((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10) + percentWithHeader;
}
