#include "common_local_source_940597837952.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80065B90();
void func_8000D054(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg1;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    }
    func_80065B90(arg0, var_v1 & ((s32) ~var_v1 >> 0x1F));
}
