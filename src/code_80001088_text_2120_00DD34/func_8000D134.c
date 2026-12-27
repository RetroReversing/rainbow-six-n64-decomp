#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80065C00(s32, f32); /* matched callee */
void func_8000D134(s32 arg0, f32 arg1) {
    f32 var_fv0;

    var_fv0 = arg1;
    if (var_fv0 > 128.0f) {
        var_fv0 = 128.0f;
    }
    if (var_fv0 < -128.0f) {
        var_fv0 = -128.0f;
    }
    func_80065C00(arg0, var_fv0);
}

