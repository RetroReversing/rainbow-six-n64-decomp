#include "common_local_source_940597838262.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 mtxMultiply();

void func_8001BB64(s32 arg0, s32 arg1) {
    s32 temp_a0;

    if (arg1 != 0) {
        temp_a0 = arg1 + 0x1C;
        mtxMultiply(temp_a0, temp_a0);
    }
}
