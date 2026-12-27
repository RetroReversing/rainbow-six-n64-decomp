#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 setHudMapObjRect(s32, s32, s32, s32, s32);

void func_80048804(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *(s16 *)((u8 *)arg0 + 0x4C) = arg1;
    *(s16 *)((u8 *)arg0 + 0x4E) = arg2;
    *(s16 *)((u8 *)arg0 + 0x50) = arg3;
    *(s16 *)((u8 *)arg0 + 0x52) = (s16)arg4;
    setHudMapObjRect(*(s32 *)((u8 *)arg0 + 0x24), arg1, arg2, arg3, arg4);
}
