#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gGfxPtr;
void drawTexEntryRange(s32, s32, s32, s32, f32, f32, u8);

void func_800061F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, u8 arg6, u8 *arg7) {
    Gfx *g = gGfxPtr++;

    g->w0 = 0xFA000000;
    g->w1 = (arg7[0] << 24) | (arg7[1] << 16) | (arg7[2] << 8) | arg7[3];
    drawTexEntryRange(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

