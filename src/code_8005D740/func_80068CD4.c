#include "common.h"

/* identical to func_80076F00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002ED34 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A5E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A6B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034CC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EE24 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800209E0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081560 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B91E8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068CD4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800090F0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80068CD4 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Allocates the effect at `index` in the synth's FX table (records of 0x4C bytes, effect at +0x20),
 * initialises it, and returns it. */
s32 allocFxBuffers(s32, s32, s32);
s32 func_8006DDF0(s32, s32, s32);
s32 func_8006E480(s32, s32, s32);

s32 func_80068CD4(u8 *synth, s16 index, s32 arg2, s32 arg3) {
    s32 fx_rec;
    s32 rec_off;

    rec_off = index * 0x4C;
    allocFxBuffers(*(s32 *)(synth + 0x34) + rec_off + 0x20, arg2, arg3);
    fx_rec = *(s32 *)(synth + 0x34) + rec_off;
    func_8006E480(fx_rec + 0x20, 1, fx_rec);
    func_8006DDF0(*(s32 *)(synth + 0x30), 2, *(s32 *)(synth + 0x34) + rec_off + 0x20);
    return *(s32 *)(synth + 0x34) + rec_off + 0x20;
}
