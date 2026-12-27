#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gGfxPtr;
void drawTexEntry(s32, f32, f32, f32, f32);

void func_80005D44(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u8 *arg5) {
    Gfx *g = gGfxPtr++;

    g->w0 = 0xFA000000;
    g->w1 = (arg5[0] << 24) | (arg5[1] << 16) | (arg5[2] << 8) | arg5[3];
    drawTexEntry(arg0, arg1, arg2, arg3, arg4);
}

