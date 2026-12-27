#include "common.h"

extern char D_800E2FB0[];

s32 func_800321F4(s32, s32);
s32 func_80032C20(s32);

s32 func_800322AC(s32 arg0) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = *(s32 *)(D_800E2FB0 + 0x6440 + (arg0 * 0xD0));
    var_v0 = 1;
    if (var_s0 != 0) {
        do {
            if (func_800321F4(var_s0, 0) == 0) {
                return 0;
            }
            var_s0 = func_80032C20(var_s0);
        } while (var_s0 != 0);
    }
    return var_v0;
}
