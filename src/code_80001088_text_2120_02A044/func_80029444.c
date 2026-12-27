#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern char D_80081758[];
extern char gRenderState[];
extern char gWorld[];

s16 func_80029444(s32 arg0) {
    s16 idx;
    s16 mask;
    u16 *p;

    idx = *(s16 *)(gRenderState + 0x34AA0 + arg0 * 2);
    mask = *(s16 *)(D_80081758 + idx * 0x4E);
    if (mask == -1) {
        return 1;
    }
    p = *(u16 **)(gWorld + 0x3100 + arg0 * 4);
    return (s16)(*p & mask);
}

