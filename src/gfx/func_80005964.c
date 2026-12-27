#include "common_local_source_940597837842.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 palOff;
} TexInfo;

typedef struct {
    u8 pad0[2];
    s16 imgOff;
    s8 ox;
    s8 oy;
    u8 w;
    u8 h;
} TexEntry;

void loadTexPalette(void *, u8);
void loadTexImage(void *, u8, u8, u8);
TexInfo *getTexTable(s32);

extern Gfx *gGfxPtr;

#define POS(x) ((x) & (~(s16)(x) >> 31))
#define MAX0(x) ((x) & (~(x) >> 31))
#define MIN0(x) ((x) & -((x) < 1))

/* Draws one entry of a texture set as a textured rectangle at (x, y), scaled
 * by sx/sy, after loading its palette and image into the RDP. */
void drawTexEntry(s32 texId, f32 x, f32 y, f32 sx, f32 sy) {
    TexInfo *texInfo;
    TexEntry *texEntry;
    Gfx *g;
    Gfx *g2;
    Gfx *g3;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 s;
    s32 dsdx;
    s32 dtdy;

    texInfo = getTexTable(texId);
    texEntry = (TexEntry *)((u8 *)texInfo + (((texId & 0xFF) * 8) + 8));
    loadTexPalette((u8 *)texInfo + texInfo->palOff, texInfo->fmt);
    loadTexImage((u8 *)texInfo + texEntry->imgOff, texEntry->w, texEntry->h, texInfo->fmt);
    x0 = (s32)(x + texEntry->ox * sx);
    y0 = (s32)(y + texEntry->oy * sy);
    g = gGfxPtr;
    g2 = g + 1;
    gGfxPtr = g2;
    g->w0 = 0xE4000000 | ((POS((x0 + (s32)(texEntry->w * sx)) * 4) & 0xFFC) << 12) | (POS((y0 + (s32)(texEntry->h * sy)) * 4) & 0xFFC);
    g->w1 = ((POS(x0 * 4) & 0xFFC) << 12) | (POS(y0 * 4) & 0xFFC);
    gGfxPtr = g2 + 1;
    g2->w0 = 0xE1000000;
    if ((s16)(x0 * 4) < 0) {
        dsdx = (s16)(1024.0f / sx);
        s = (-(dsdx < 0 ? MAX0(((s16)(x0 * 4) * dsdx) >> 7) : MIN0(((s16)(x0 * 4) * dsdx) >> 7))) << 16;
    } else {
        s = 0;
    }
    if ((s16)y0 < 0) {
        dtdy = (s16)(1024.0f / sy);
        g2->w1 = s | ((-(dtdy < 0 ? MAX0(((s16)(y0 * 4) * dtdy) >> 7) : MIN0(((s16)(y0 * 4) * dtdy) >> 7))) & 0xFFFF);
    } else {
        g2->w1 = s;
    }
    g3 = gGfxPtr++; g3->w0 = 0xF1000000; g = (Gfx *)(u32)(1024.0f / sx); g3->w1 = ((u16)(u32)g << 16) | (u16)(u32)(1024.0f / sy);
}
