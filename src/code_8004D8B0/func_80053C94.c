#include "common_local_source_940597839236.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80053C84();                                /* extern */
extern f64 D_8008EB10;

f32 func_80053C94(f32 *arg0, f32 arg1, f32 arg2) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;

    temp_fv0_2 = func_80053C84();
    temp_ft0 = *arg0;
    if (temp_fv0_2 < temp_ft0) {
        *arg0 = (f32) ((f64) temp_ft0 - D_8008EB10);
    }
    temp_fv0 = temp_fv0_2 - *arg0;
    if (temp_fv0 < arg1) {
        return 0.0f;
    }
    if (temp_fv0 < arg2) {
        return (temp_fv0 - arg1) / (arg2 - arg1);
    }
    return 1.0f;
}
