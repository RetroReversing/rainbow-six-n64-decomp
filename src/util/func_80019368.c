#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
extern char gRenderState[];

/* Bump-allocates size bytes (rounded up to 4) from the render heap; returns NULL when that would pass the heap limit. Writes a guard word at the new top either way. */ s32 func_80019368(s32 size) {
    u8 *heap;
    u32 block;
    u32 newTop;
    u32 limit;
    u32 alignedSize;
    s32 guard;

    guard = 0x93458276;
    alignedSize = (size + 3) & ~3;
    heap = *(u8 **)(gRenderState + 0x30110);
    block = *(u32 *)(heap + 0x7C);
    limit = *(u32 *)(heap + 0x70);
    newTop = block + alignedSize;
    *(u32 *)(heap + 0x7C) = newTop;
    *(s32 *)newTop = guard;
    return block & -(newTop < limit);
}

