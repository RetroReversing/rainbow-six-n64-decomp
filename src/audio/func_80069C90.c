#include "common.h"

/* identical to func_8002FD00 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F840 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B960 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800916A0 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in computeAudioBufferSizes in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gAudioBufferSize;
extern s32 gAudioBufferPayloadSize;
extern s32 gAudioPercentBytes;

/* Rounds count * itemSize up to whole blocks of blockSize, rounded to 16-byte units, and stores the buffer size, the size minus one 16-byte unit, and the percent share of the buffer. Returns the rounded size plus the percent share. */
/* Rounds count * itemSize up to whole blockSize blocks, stores the buffer size and the percent share of it, and returns the rounded size plus that share. */ s32 computeAudioBufferSizes(s32 count, s32 itemSize, u32 blockSize, s32 percent) {
    s32 percentBytes;
    u32 roundedSize;
    s32 percentWithHeader;

    do {
    roundedSize = (((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10;
    gAudioBufferSize = roundedSize;
    gAudioBufferPayloadSize = roundedSize - 0x10;
    percentBytes = (roundedSize * percent) / 100;
    gAudioPercentBytes = percentBytes;
    } while (0);
    percentWithHeader = percentBytes + 0x10;
    return ((((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10) + percentWithHeader;
}
