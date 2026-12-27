#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char D_8008177C[];
extern char gRenderState[];
extern char gWorld[];

s16 func_800294B8(s32 arg0) {
    s16 idx;
    u16 *p;
    u16 v;

    idx = *(s16 *)(gRenderState + 0x34AA0 + arg0 * 2);
    p = *(u16 **)(gWorld + 0x3100 + arg0 * 4);
    v = *(u16 *)(D_8008177C + idx * 0x4E);
    return (s16)(*p & v);
}

