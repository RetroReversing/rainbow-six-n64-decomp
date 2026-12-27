#include "common_local_source_940597839248.h"

s32 getTexTable(void);
s32 drawTextureRect(void *, s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws texture number index from the texture table at (x, y); w and h of -1 use the texture's own size. */ s32 drawTableTexture(s32 arg0, s32 index, s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    volatile u64 scratch;
    s32 i;
    u8 *entry;
    s32 width;
    s32 height;

    width = w;
    height = h;
    entry = (u8 *)getTexTable() + 8;
    i = 0;
    if (index > 0) {
        do {
            i++;
            entry += *(s32 *)(entry + 0xC) + 0x10;
        } while (i < index);
    }
    if (width == -1) {
        width = *(u16 *)(entry + 2);
    }
    if (height == -1) {
        height = *(u16 *)(entry + 4);
    }
    return drawTextureRect(entry, x, y, width, height, r, g, b, a);
}
