#include "common.h"

/* identical to func_80076F00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002ED34 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A5E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A6B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034CC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EE24 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800209E0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081560 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B91E8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynFx in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800090F0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocSynFx in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Allocates the effect at `index` in the synth's FX table (records of 0x4C bytes, effect at +0x20),
 * initialises it, and returns it. */
s32 allocFxBuffers(s32, s32, s32);
s32 synCommandAppend(s32, s32, s32);
s32 synCommandStore(s32, s32, s32);

/* Allocates the synth's FX record at `index`, sets its owner, adds it to the synth's FX list, and returns the effect pointer. */ s32 allocSynFx(u8 *synth, s16 index, s32 fxParams, s32 heap) {
    s32 fx_rec;
    s32 rec_off;

    rec_off = index * 0x4C;
    allocFxBuffers(*(s32 *)(synth + 0x34) + rec_off + 0x20, fxParams, heap);
    fx_rec = *(s32 *)(synth + 0x34) + rec_off;
    synCommandStore(fx_rec + 0x20, 1, fx_rec);
    synCommandAppend(*(s32 *)(synth + 0x30), 2, *(s32 *)(synth + 0x34) + rec_off + 0x20);
    return *(s32 *)(synth + 0x34) + rec_off + 0x20;
}
