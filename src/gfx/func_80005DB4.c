#include "common_local_source_940597837844.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[2];
    s16 imgOff;
    s8 ox;
    s8 oy;
    u8 w;
    u8 h;
} TexEntry;

typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 palOff;
    TexEntry entries[1];
} TexInfo;

void loadTexPalette(void *, u8);
void loadTexImage(void *, u8, u8, u8);
TexInfo *getTexTable(s32);

extern Gfx *gGfxPtr;

#define POS(x) ((x) & (~(s32)(s16)(x) >> 31))
#define MAX0(x) ((x) & (~(s32)(x) >> 31))
#define MIN0(x) ((x) & -((s32)(x) < 1))

/* Draws a run of texture entries from a texture set as textured rectangles, scaled and laid out left-to-right or top-to-bottom. */ void drawTexEntryRange(s32 texId, s32 lastEntry, f32 startX, f32 startY, f32 scaleX, f32 scaleY, u8 vertical) {
    TexInfo *info;
    TexEntry *entry;
    s32 entryIdx;
    Gfx *g;
    Gfx *g2;
    Gfx *g3;
    s32 x0;
    s32 y0;
    s32 s;

    info = getTexTable(texId);
    g = (Gfx *)((u8 *)info + info->palOff);
    y0 = info->fmt;
    loadTexPalette(g, y0);
    for (entryIdx = texId & 0xFF; entryIdx <= (lastEntry & 0xFF); entryIdx++) {
        entry = &info->entries[entryIdx];
        loadTexImage((u8 *)info + entry->imgOff, entry->w, entry->h, info->fmt);
        x0 = (s32)(startX + entry->ox * scaleX);
        y0 = (s32)(startY + entry->oy * scaleY);
        g = gGfxPtr;
        g2 = g + 1;
        gGfxPtr = g2;
        g->w0 = 0xE4000000 | ((POS((x0 + (s32)(entry->w * scaleX)) * 4) & 0xFFC) << 12) | (POS((y0 + (s32)(entry->h * scaleY)) * 4) & 0xFFC);
        g->w1 = ((POS(x0 * 4) & 0xFFC) << 12) | (POS(y0 * 4) & 0xFFC);
        gGfxPtr = g2 + 1;
        g2->w0 = 0xE1000000;
        if ((s16)(x0 * 4) < 0) {
            s16 dsdx = 1024.0f / scaleX;
            s = (-(dsdx < 0 ? MAX0(((s16)(x0 * 4) * dsdx) >> 7) : MIN0(((s16)(x0 * 4) * dsdx) >> 7))) << 16;
        } else {
            s = 0;
        }
        if ((s16)y0 < 0) {
            s16 dtdy = 1024.0f / scaleY;
            g2->w1 = s | ((-(dtdy < 0 ? MAX0(((s16)(y0 * 4) * dtdy) >> 7) : MIN0(((s16)(y0 * 4) * dtdy) >> 7))) & 0xFFFF);
        } else {
            g2->w1 = s;
        }
        { f32 a = 1024.0f / scaleX; g3 = gGfxPtr++; g3->w0 = 0xF1000000; g3->w1 = ((u16)(u32)a << 16) | (u16)(u32)(1024.0f / scaleY); }
        if (vertical != 0) {
            startX += entry->w - 1;
        } else {
            startY += entry->h - 1;
        }
    }
}
