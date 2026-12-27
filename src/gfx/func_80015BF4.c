#include "common_local_source_940597838120.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 flags;
    u8 pad4[0x1C];
    f32 x0;
    f32 y0;
    s32 pad28;
    f32 x1;
    f32 y1;
} Sub8F;

typedef struct {
    u8 pad0[0x3D3E8];
    Sub8F sub;
    u8 pad3D41C[0x40C];
    s32 w;
    s32 pad3D82C;
    s32 h;
} State8F;

extern State8F gRenderState;
extern Sub8F gViewports;
extern Gfx *gGfxPtr;

#define gDPPipeSync(pkt) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xE7000000; \
    _g->w1 = 0; \
}

#define gDPSetScissorFull(pkt, mode, ulx, uly, lrx, lry) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xED000000 | (((s32)((ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((uly) * 4.0f) & 0xFFF); \
    _g->w1 = (((mode) & 3) << 24) | (((s32)((lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((lry) * 4.0f) & 0xFFF); \
}

#define gDPSetOtherMode(pkt, h, l) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = (h); \
    _g->w1 = (l); \
}

#define gDPSetPrimColor(pkt, m, l, r, g, b, a) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xFA000000; \
    _g->w1 = (a); \
}

#define gDPSetCombineMode(pkt, a, b) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = (a); \
    _g->w1 = (b); \
}

#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) \
{ \
    Gfx *_g = (Gfx *)(pkt); \
    _g->w0 = 0xF6000000 | (((u32)(lrx) & 0x3FF) << 14) | (((u32)(lry) & 0x3FF) << 2); \
    _g->w1 = (((u32)(ulx) & 0x3FF) << 14) | (((u32)(uly) & 0x3FF) << 2); \
}

/* When the sub-viewport is enabled, draws a thin border along its right and bottom edges wherever they do not meet the screen edge. */ void drawSubViewportBorder(void) {
    Sub8F *subView = &gViewports;
    if (subView->flags & 1) {
        gDPPipeSync(gGfxPtr++);
        gDPSetScissorFull(gGfxPtr++, 0, 0, 0, gRenderState.w - 1, gRenderState.h - 1);
        gDPSetOtherMode(gGfxPtr++, 0xE3000A01, 0);
        gDPSetOtherMode(gGfxPtr++, 0xE200001C, 0x504240);
        gDPSetPrimColor(gGfxPtr++, 0, 0, 0, 0, 0, 1);
        gDPSetCombineMode(gGfxPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
        if (subView->x1 != (f32)(gRenderState.w - 1)) {
            gDPFillRectangle(gGfxPtr++, subView->x1 - 1.0f, subView->y0, subView->x1 + 3.0f, subView->y1);
        }
        if (subView->y1 != (f32)(gRenderState.h - 1)) {
            gDPFillRectangle(gGfxPtr++, subView->x0, subView->y1 - 1.0f, subView->x1, subView->y1 + 3.0f);
        }
    }
}
