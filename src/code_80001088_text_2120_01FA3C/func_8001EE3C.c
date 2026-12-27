#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
s32 func_8001EE3C(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    s32 temp_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = (s32) arg1 + 0x20;
    do {
        if (*var_a0 != *var_a1) {
            return 0;
        }
        var_a1 += 1;
        var_a0 += 1;
    } while ((s32) var_a1 < temp_a2);
    return 1;
}

