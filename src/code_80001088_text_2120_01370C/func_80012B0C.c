#include "common_local_source_940597838076.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float func_80069D60(float); /* matched callee */
float func_8006A870(float); /* matched callee */
extern f64 D_80087950;

void func_80012B0C(f32 arg0, f32 *arg1, f32 *arg2) {
    f32 temp_fs0;

    temp_fs0 = (f32) ((f64) arg0 * D_80087950);
    *arg2 = func_80069D60(temp_fs0);
    *arg1 = func_8006A870(temp_fs0);
}
