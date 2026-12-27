#include "common.h"

extern char D_800E2FB0[];

void func_8000D324(void) {
    s32 var_v0;

    var_v0 = 0x2E0;
    do {
        *(volatile u16 *)(D_800E2FB0 + 0x698E + var_v0) = 0;
        var_v0 -= 0x20;
    } while (var_v0 >= 0);
}
