#include "common.h"

extern u8 D_800E2FB0[];

s32 func_80032C80(void *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s8 *temp_a0;
    s32 idx;

    temp_a1 = *(s32 *)((s8 *)arg0 + 0x75C);
    var_v0 = 0;
    if (temp_a1 != 0) {
        idx = *(s32 *)((s8 *)arg0 + 0x748);
        temp_a0 = (void *)((s8 *)D_800E2FB0); temp_a0 = (void *)((char *)temp_a0 + (s32)(0x643C));
        var_v0 = *(s32 *)(temp_a0 + temp_a1 * 4 + ((idx * 13) << 4));
    }
    return var_v0;
}
