#include "common_local_source_940597838441.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_8000EF40();
s32 func_800273A8();

s32 func_80027D3C(void *arg0, void *arg1, s32 arg2) {
    char sp10[0x10];
    f32 temp_fs0;
    s32 var_v0;

    if ((func_800273A8(arg0, arg1, sp10, arg2) == 0) || (temp_fs0 = func_8000EF40(arg0, arg1), var_v0 = 0, !(func_8000EF40(arg0, sp10) < temp_fs0))) {
        return 1;
    }
    return var_v0;
}
