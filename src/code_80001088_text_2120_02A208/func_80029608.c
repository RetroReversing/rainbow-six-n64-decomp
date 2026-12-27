#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char D_80081764[];
extern char gRenderState[];
extern char gWorld[];

s16 func_80029608(s32 arg0) {
    s16 idx;
    char *p;
    u16 v;

    idx = *(s16 *)(gRenderState + 0x34AA0 + arg0 * 2);
    p = *(char **)(gWorld + 0x3100 + arg0 * 4);
    v = *(u16 *)(D_80081764 + idx * 0x4E);
    return (s16)(*(u16 *)(p + 8) & v);
}

