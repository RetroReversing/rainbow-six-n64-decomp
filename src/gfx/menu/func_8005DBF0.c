#include "common.h"

extern u16 D_80085498;
extern f32 D_800854B4[];
extern f32 D_800854B8[];

/* Finds the first of the 14 flag bits in D_80085498 that is set in pendingMask, writes that marker's x and y to outX and outY, and clears its bit in pendingMask. */ void popFlaggedMarkerPos(u16 *pendingMask, s32 *outX, s32 *outY) {
    s32 offset;
    s32 i;
    u16 *bit;

    i = 0;
    bit = &D_80085498;
    offset = 0;
    do {
        if (*pendingMask & *bit) {
            *outX = (s32) *(f32 *)((char *)D_800854B4 + offset);
            *outY = (s32) *(f32 *)((char *)D_800854B8 + offset);
            *pendingMask &= ~*bit;
            return;
        }
        bit++;
        i++;
        offset += 8;
    } while (i < 0xE);
}
