#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
void func_8002DCF0(void *arg0) {
    s32 temp_v0;
    s32 bound;
    s32 var_v1;

    temp_v0 = *(s32 *)((s8 *)arg0 + 0x2C8);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        bound = temp_v0;
        do {
            var_v1 += 1;
        } while (bound >= var_v1);
    }
}

