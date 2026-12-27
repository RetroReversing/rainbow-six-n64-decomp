#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern s32 gWorld;

void func_8000D348(void) {
    s32 i;

    i = 0;
    do {
        *(s32 *)((s8 *)&gWorld + 0x6984 + i) = 0;
        *(s32 *)((s8 *)&gWorld + 0x6980 + i) = 0;
        *(s16 *)((s8 *)&gWorld + 0x6990 + i) = 0;
        *(s16 *)((s8 *)&gWorld + 0x698E + i) = 0;
        i += 0x20;
    } while (i < 0x300);
}

