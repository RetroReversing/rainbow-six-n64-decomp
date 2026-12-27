#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char gRenderState[];

s32 func_80019368(s32 arg0) {
    u8 *heap;
    u32 old;
    u32 nw;
    u32 limit;
    u32 size;
    s32 mark;

    mark = 0x93458276;
    size = (arg0 + 3) & ~3;
    heap = *(u8 **)(gRenderState + 0x30110);
    old = *(u32 *)(heap + 0x7C);
    limit = *(u32 *)(heap + 0x70);
    nw = old + size;
    *(u32 *)(heap + 0x7C) = nw;
    *(s32 *)nw = mark;
    return old & -(nw < limit);
}

