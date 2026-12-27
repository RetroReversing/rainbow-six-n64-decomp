#include "common.h"

f32 func_80040860(void);
s32 func_80041BD4(s32);
extern f64 D_8008C4F0;

s32 func_80041D10(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    s32 var_v0;
    void *var_s0;

    temp_fv0 = func_80040860();
    temp_ft0 = *(f32 *)((char *)arg0 + 8);
    if (temp_fv0 < temp_ft0) {
        *(f32 *)((char *)arg0 + 8) = (f32) ((f64) temp_ft0 - D_8008C4F0);
    }
    if (*(f32 *)arg0 <= (temp_fv0 - *(f32 *)((char *)arg0 + 8))) {
        var_s0 = *(void **)((char *)arg0 + 4);
        if (var_s0 != 0) {
            do {
                func_80041BD4(*(s32 *)var_s0);
                var_s0 = *(void **)((char *)var_s0 + 4);
            } while (var_s0 != 0);
        }
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    return var_v0;
}
