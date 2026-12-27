#include "common_local_source_940597837845.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

extern Gfx *gGfxPtr;
void drawTexEntryRange(s32, s32, s32, s32, f32, f32, u8);

/* Sets the primitive color to the RGBA bytes in rgba (G_SETPRIMCOLOR), then draws
 * the texture entry range with drawTexEntryRange. */
void drawTexEntryRangeTinted(s32 texId, s32 lastEntry, s32 startX, s32 startY, f32 scaleX, f32 scaleY, u8 vertical, u8 *rgba) {
    Gfx *dl = gGfxPtr++;

    dl->w0 = 0xFA000000;
    dl->w1 = (rgba[0] << 24) | (rgba[1] << 16) | (rgba[2] << 8) | rgba[3];
    drawTexEntryRange(texId, lastEntry, startX, startY, scaleX, scaleY, vertical);
}
