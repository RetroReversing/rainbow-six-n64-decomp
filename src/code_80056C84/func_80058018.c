#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 buildLineQuad(void *, s32, s32, s32, s32);

void func_80058018(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;

    p = (s32 *)((u8 *)arg0 + 0x20);
    buildLineQuad(arg0, *p, arg1, arg2, arg3);
    *p = *p + 4;
}

