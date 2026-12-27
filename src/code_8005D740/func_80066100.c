#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002C100 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C270 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CEA50 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034130 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 audioHeapAlloc(s32);                             /* extern */
extern s32 D_800BB2A4;
extern s32 D_800BB2A8;
extern s32 D_800BB2AC;
extern s32 D_800BB2B0;

void func_80066100(s32 arg0) {
    s32 var_s0;

    var_s0 = arg0;
    if (var_s0 < 0x40) {
        var_s0 = 0x40;
    } else if (var_s0 >= 0x401) {
        var_s0 = 0x400;
    }
    D_800BB2B0 = audioHeapAlloc(var_s0 * 8);
    D_800BB2AC = var_s0;
    D_800BB2A8 = 0;
    D_800BB2A4 = 0;
}

