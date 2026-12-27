#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
s32 func_80039AF4(void *);
s32 func_80039DE8(s32);

s32 func_80039BF4(void *arg0) {
    s32 temp_a0;
    s32 temp_v1;

    if (func_80039AF4(arg0) != 0) {
        return 1;
    }
    temp_a0 = *(s32 *)((s8 *)arg0 + *(s32 *)((s8 *)arg0 + 0x91C) * 0xC + 0x8F4);
    if (temp_a0 == 0) {
        return 0;
    }
    temp_v1 = func_80039DE8(temp_a0) & 0xFF;
    return temp_v1 & -(temp_v1 >= 0x32);
}

