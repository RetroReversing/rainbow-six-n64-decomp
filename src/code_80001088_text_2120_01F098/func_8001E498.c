#include "common_local_source_940597838320.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800E2FB0[];

void func_8001E498(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    var_v1 = 0;
    do {
        *(u16 *)(D_800E2FB0 + 0x55D8 + var_v1) = 0;
        *(D_800E2FB0 + 0x55DA + var_v1) = 0;
        *(D_800E2FB0 + 0x55DB + var_v1) = 0;
        *(D_800E2FB0 + 0x55DC + var_v1) = 0;
        var_a0 += 1;
        var_v1 += 6;
    } while (var_a0 < 4);
}
