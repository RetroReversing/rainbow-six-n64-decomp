#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 D_800B4EA0;
s32 heapAlloc(s32);
s32 memSet(s32, s32, s32);
extern s32 D_80084E00;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Quad;

/* Copies the 0x90-byte default HUD bar template into bar, then allocates and clears a buffer of D_800B4EA0 * 0x6000 bytes stored at offset 0x74. */ void hudBarInit(s32 *bar) {
    Quad *src;
    Quad *dst;
    Quad *srcEnd;
    s32 buf;

    dst = (Quad *)bar;
    src = (Quad *)&D_80084E00;
    srcEnd = (Quad *)((char *)&D_80084E00 + 0x90);
    do {
        *dst = *src;
        src++;
        dst++;
    } while (src != srcEnd);
    *(s32 *)dst = *(s32 *)src;
    buf = heapAlloc(D_800B4EA0 * 0x6000);
    bar[0x74 / 4] = buf;
    memSet(buf, 0, D_800B4EA0 * 0x6000);
}

