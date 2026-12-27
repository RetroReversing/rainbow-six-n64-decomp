#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void func_800146E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_v0;
    s32 *temp_t0;
    s32 *var_v1;
    s32 *var_a2;

    temp_v0 = *(s32 **)arg0;
    if (temp_v0 != 0) {
        temp_t0 = temp_v0;
        *(s32 **)arg0 = *(s32 **)((char *)temp_t0 + 0xC);
        temp_t0[1] = arg3;
        temp_t0[2] = arg2;
        temp_t0[0] = arg1;
        var_v1 = *(s32 **)((char *)arg0 + 4);
        var_a2 = 0;
        while (var_v1 != 0 && arg1 < var_v1[0]) {
            var_a2 = var_v1;
            var_v1 = *(s32 **)((char *)var_v1 + 0xC);
        }
        if (var_a2 != 0) {
            temp_t0[3] = (s32)var_v1;
            var_a2[3] = (s32)temp_t0;
            return;
        }
        temp_t0[3] = *(s32 *)((char *)arg0 + 4);
        *(s32 **)((char *)arg0 + 4) = temp_t0;
    }
}

