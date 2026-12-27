#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *findNearestLevelObj(s32, f32);
s32 setDoneActionFlags();

void func_8003B544(s32 arg0) {
    s32 *temp_v0;

    temp_v0 = findNearestLevelObj(arg0, 304.8f);
    if ((temp_v0 != NULL) && (*temp_v0 & 4)) {
        setDoneActionFlags(0x200000);
    }
}

