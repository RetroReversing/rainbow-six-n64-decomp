#include "common.h"

extern char gWorld[];

void func_8000D324(void) {
    s32 var_v0;

    var_v0 = 0x2E0;
    do {
        *(volatile u16 *)(gWorld + 0x698E + var_v0) = 0;
        var_v0 -= 0x20;
    } while (var_v0 >= 0);
}
