#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x38]; f32 ulx; f32 uly; u8 pad2[4]; f32 lrx; f32 lry; } Rect;
extern Gfx *gGfxPtr;

/* Appends a G_SETSCISSOR display-list command for rect, with its corners in 10.2 fixed point (x4), to gGfxPtr. */ void gfxSetScissor(Rect *rect) {
    Gfx *cmd = gGfxPtr++;
    cmd->w0 = 0xED000000 | (((s32)(rect->ulx * 4.0f) & 0xFFF) << 12) | ((s32)(rect->uly * 4.0f) & 0xFFF);
    cmd->w1 = (((s32)(rect->lrx * 4.0f) & 0xFFF) << 12) | ((s32)(rect->lry * 4.0f) & 0xFFF);
}
