#include "common_local_source_940597837843.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gGfxPtr;
void drawTexEntry(s32, f32, f32, f32, f32);

/* Sets the primitive colour from a four-byte RGBA value, then draws the texture entry. */ void drawTexEntryTinted(s32 texId, f32 x, f32 y, f32 scaleX, f32 scaleY, u8 *rgba) {
    Gfx *dl = gGfxPtr++;

    dl->w0 = 0xFA000000;
    dl->w1 = (rgba[0] << 24) | (rgba[1] << 16) | (rgba[2] << 8) | rgba[3];
    drawTexEntry(texId, x, y, scaleX, scaleY);
}
