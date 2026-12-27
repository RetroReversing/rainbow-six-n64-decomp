#include "common.h"

/* identical to func_8007502C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028EB4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007215C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018DAC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035CD4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D3C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003692C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018CC0C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F5A4 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B788C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B74 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DAAAC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010244C in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060DAC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _getVol in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 _getVol(f32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 var_ft0;
    f32 var_fv1;
    s32 var_a1;
    s32 var_v1;

    var_a1 = arg1 >> 3;
    if (var_a1 == 0) {
        return arg0;
    }
    var_ft0 = 1.0f;
    var_v1 = 0;
    var_fv1 = ((f32) (arg2 << 0x10) + (f32) (arg3 & 0xFFFF)) / 65536.0f;
loop_3:
    if (var_a1 & 1) {
        var_ft0 *= var_fv1;
    }
    var_a1 = var_a1 >> 1;
    if (var_a1 != 0) {
        var_v1 += 1;
        var_fv1 *= var_fv1;
        if (var_v1 >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return arg0 * var_ft0;
}
