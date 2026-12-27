#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_8002BEF0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C060 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE840 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065BC0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087BB0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D910 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096370 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005BDB0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 ringBufferPush(s8 *);                            /* extern */
extern s32 D_800BB290;
extern s32 D_800BB294;

/* Sets the audio state. A zero state is sent through the audio ring buffer first and is stored only if the push succeeds; a non-zero state is stored at once. */ void requestAudioState(s32 state) {
    s32 *__base_D_800A5A84;
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;
    s32 var_v0;

    var_v0 = 1;
    if (state == 0) {
        __repair_frame.f10 = 2;
        __base_D_800A5A84 = &D_800BB294;
        __repair_frame.f14 = (*__base_D_800A5A84);
        (*(&D_800BB294)) = (*__base_D_800A5A84);
        var_v0 = ringBufferPush(&__repair_frame);
    }
    if (var_v0 != 0) {
        D_800BB290 = state;
    }
}

