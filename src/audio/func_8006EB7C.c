#include "common.h"

/* identical to func_80075F60 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029E2C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073090 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019CE0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036F9C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037670 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DB40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FF5C in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008051C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8804 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AEC in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to filterBufferDL in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800122CC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in filterBufferDL in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes the display list commands that load a block of `count` pixels, with stride
 * `stride` halved, from the buffer described by desc. The block address comes from desc
 * (+0x28, converted to physical). Clears desc's word at +0x2C. Returns the address just
 * past the six words written to cmd. */
/* Writes the display list commands that load a block of pixelCount pixels, with stride halved, from the buffer described by buf. The block address comes from buf (+0x28, converted to physical). Clears buf's word at +0x2C. Returns the address just past the six words written to dl. */ void *filterBufferDL(void *buf, s32 pixelCount, s32 stride, void *dl)
{
    s32 *out;
    u16 count16;
    s32 sizeWord;
    void *next;

    count16 = pixelCount;
    out = dl;
    out[0] = count16 | 0x08000000;
    sizeWord = (count16 << 0x10) | ((stride << 1) & 0xFFFF);
    out[1] = sizeWord;
    out[2] = 0x0B000020;
    out[3] = osVirtualToPhysical((char *) buf + 8, sizeWord, (stride << 1) & 0xFFFF);
    next = out + 6;
    out[4] = (((*((u8 *) buf + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) buf + 2));
    out[5] = osVirtualToPhysical(*((s32 *) ((char *) buf + 0x28)));
    *((s32 *) ((char *) buf + 0x2C)) = 0;
    return next;
}
