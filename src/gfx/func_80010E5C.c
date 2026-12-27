#include "common.h"

extern f64 D_800875E0;

// Converts an N64 fixed-point Mtx into a 4x4 float matrix at dstAddr.
// Each 16.16 entry is built from its integer half (mtx[k]) and fraction half (mtx[k + 16]).
void mtxFixedToFloat(u16 *mtx, s32 dstAddr) {
    u16 pair[4];
    u16 *hiDst;
    u16 *loDst;
    u16 *loSrc;
    s16 col;
    s16 row;
    s32 fixed;
    char *rowBase;

    hiDst = pair;
    loDst = pair + 1;
    loSrc = mtx + 0x10;
    row = 0;
    col = 0;
    do {
        col = 0;
        do {
            *hiDst = *mtx;
            *loDst = *loSrc;
            mtx++;
            loSrc++;
            rowBase = (char *)(((s32)(row << 16) >> 12) + dstAddr);
            fixed = *(s32 *)pair;
            *(f32 *)(((s32)(col << 16) >> 14) + (s32) rowBase) = (f32)((f64)(f32)fixed / 65536.0);
            col++;
        } while (col < 4);
        row++;
    } while (row < 4);
}
