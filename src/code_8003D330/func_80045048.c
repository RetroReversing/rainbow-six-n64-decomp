#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 *D_800848F0;

void func_80045048(void) {
    if (D_800848F0 != NULL) {
        *D_800848F0 = 0;
    }
}
