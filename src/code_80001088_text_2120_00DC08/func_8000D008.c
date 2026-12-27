#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startSound();
s32 sfxCalcVolPan();

s32 func_8000D008(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 var_v0;

    sfxCalcVolPan(arg0, 0x80, &sp10, &sp14);
    var_v0 = 0;
    if (sp14 != 0) {
        var_v0 = startSound(arg1, sp14, sp10);
    }
    return var_v0;
}

