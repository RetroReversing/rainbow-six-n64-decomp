#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80030474(f32 arg0, f32 arg1) {
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa1;

    var_fa0_2 = arg0;
    var_fa1 = arg1;
    if (var_fa0_2 > 360.0f) {
        do {
            var_fa0_2 -= 360.0f;
        } while (var_fa0_2 > 360.0f);
    }
    if (var_fa0_2 < 0.0f) {
        do {
            var_fa0_2 += 360.0f;
        } while (var_fa0_2 < 0.0f);
    }
    if (var_fa1 > 360.0f) {
        do {
            var_fa1 -= 360.0f;
        } while (var_fa1 > 360.0f);
    }
    if (var_fa1 < 0.0f) {
        do {
            var_fa1 += 360.0f;
        } while (var_fa1 < 0.0f);
    }
    var_fa0 = var_fa1 - var_fa0_2;
    if (var_fa0 > 180.0f) {
        var_fa0 = -(360.0f - var_fa0);
    } else if (var_fa0 < -180.0f) {
        var_fa0 += 360.0f;
    }
    return var_fa0;
}
