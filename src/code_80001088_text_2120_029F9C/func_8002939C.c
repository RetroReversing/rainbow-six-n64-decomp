#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char D_8008175E[];
extern char gRenderState[];
extern char gWorld[];

s16 func_8002939C(s32 arg0) {
    s16 a = *(s16 *)((char *)gRenderState + 0x34AA0 + arg0 * 2);
    u16 b = *(u16 *)((char *)D_8008175E + a * 0x4E);
    u16 c = *(u16 *)*(u32 *)((char *)gWorld + 0x3100 + arg0 * 4);
    return (s16)(c & b);
}

