#include "common.h"

/* identical to func_8002E948 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EA40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D11D0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to setFlagAndPassValue in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A554 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800802B4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D14 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 D_800BB290;
void startSynFx();

/**
 * Sequence command that starts a synth FX preset read from the stream.
 */
u8 *seqCmdStartSynFx(s32 ignored, u8 *cursor) {
    u8 presetIndex;

    presetIndex = *cursor++;
    if (D_800BB290 == 1) {
        startSynFx(presetIndex);
    }
    return cursor;
}
