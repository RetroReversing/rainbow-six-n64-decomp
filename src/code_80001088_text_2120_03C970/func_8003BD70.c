#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void func_8003BD70(void *arg0, void *arg1) {
    u32 temp_v1;
    u32 var_v0;
    u32 var_v0_default;
    u32 var_v0_6;

    *(s32 *)((char *)arg1 + 0x2C4) = 2;
    temp_v1 = *(u32 *)((char *)arg0 + 0x2C0);
    switch (temp_v1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 8:
    case 15:
        *(u32 *)((char *)arg1 + 0x2C0) = 0U;
        return;
    case 10:
    case 12:
        var_v0 = 0xA;
        *(u32 *)((char *)arg1 + 0x2C0) = var_v0;
        return;
    case 5:
    case 6:
        var_v0_6 = 5;
        *(u32 *)((char *)arg1 + 0x2C0) = var_v0_6;
        return;
    default:
        var_v0_default = *(u32 *)((char *)arg0 + 0x2C0);
        *(u32 *)((char *)arg1 + 0x2C0) = var_v0_default;
        return;
    }
}
