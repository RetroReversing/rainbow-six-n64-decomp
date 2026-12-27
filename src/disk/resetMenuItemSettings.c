#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 initSlotTeams();
extern s32 D_80087DF0;
extern char gRenderState[];

/* Resets the menu item settings: clears the flag byte, sets the two saved menu fields to their defaults, and zeroes the first halfword of each 14-byte record in the menu table (offsets 266 down to 0), then calls initSlotTeams. */ void resetMenuItemSettings(void) {
    s32 offset;

    offset = 0x10A;
    *(s8 *)(gRenderState + 0x2BBDC) = 0;
    *(s16 *)(gRenderState + 0x328E2) = 1;
    *(s16 *)(gRenderState + 0x328E4) = 0;
    *(s16 *)(gRenderState + 0x328E0) = (s16)D_80087DF0;
    do {
        *(u16 *)(gRenderState + 0x3262A + offset) = 0;
        offset -= 0xE;
    } while (offset >= 0);
    initSlotTeams(offset);
}

