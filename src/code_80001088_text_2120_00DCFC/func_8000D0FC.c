#include "common_local_source_940597837955.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setVoiceVolumeBySound(s32, s32); /* matched callee */
void func_8000D0FC(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg1;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    }
    setVoiceVolumeBySound(arg0, var_v1 & ((s32) ~var_v1 >> 0x1F));
}
