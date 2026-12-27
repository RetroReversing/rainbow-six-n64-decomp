#include "common_local_source_940597839239.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void applyMaterialState(void *, s32);
extern u8 D_80084C50[];
extern u8 D_80084CBC[];
extern u8 D_80084CBD;
extern u8 D_80084CBE;
extern u8 D_80084CBF;
extern Gfx * gGfxPtr;

void drawRectRgba(s32 x, s32 y, s32 w, s32 h, s32 red, s32 green, s32 blue, s32 alpha) {
    /* Draws a rectangle at x,y of size w,h in colour red,green,blue,alpha: opaque alpha uses a 16-bit fill, otherwise a tinted textured rect. */
    if (alpha == 0xFF) {
        u16 color;

        color = (((red << 8) & 0xF800) | ((green << 3) & 0x7C0) | ((blue >> 2) & 0x3E) | 1);
        applyMaterialState(D_80084C50, 1);
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xF7000000;
            g->w1 = (color << 16) | color;
        }
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xF6000000 | (((x + w) & 0x3FF) << 14) | (((y + h) & 0x3FF) << 2);
            g->w1 = ((x & 0x3FF) << 14) | ((y & 0x3FF) << 2);
        }
    } else {
        x <<= 2;
        y <<= 2;
        w <<= 2;
        h <<= 2;
        D_80084CBC[0] = red;
        D_80084CBD = green;
        D_80084CBE = blue;
        D_80084CBF = alpha;
        applyMaterialState(D_80084CBC - 0x2C, 1);
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xE4000000 | (((x + w) & 0xFFF) << 12) | ((y + h) & 0xFFF);
            g->w1 = ((x & 0xFFF) << 12) | (y & 0xFFF);
        }
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xE1000000;
            g->w1 = 0;
        }
        {
            Gfx *g = gGfxPtr++;
            g->w0 = 0xF1000000;
            g->w1 = 0x04000400;
        }
    }
}
