#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 mapWorldToScreen(s32, s32, s32, s32, s32);

s32 func_80048D80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return mapWorldToScreen(*(s32 *)((u8 *)arg0 + 0x24), arg1, arg2, arg3, arg4) & 0xFF;
}

