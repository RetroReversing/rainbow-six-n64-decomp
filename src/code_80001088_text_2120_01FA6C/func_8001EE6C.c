#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
s32 func_8001EE6C(u8 *arg0) {
    u8 *var_a0;
    s32 temp_v1;

    var_a0 = arg0;
    temp_v1 = (s32) arg0 + 0x20;
    do {
        if (*var_a0 != 0) {
            return 0;
        }
        var_a0 += 1;
    } while ((s32) var_a0 < temp_v1);
    return 1;
}

