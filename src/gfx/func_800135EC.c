#include "common_local_source_940597838092.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad0[0x10]; } Vp;
typedef struct {
    u8 pad0[4];
    s16 clearColor;
    s16 clearZ;
    u8 pad8[8];
    Vp vp;
    f32 x0;
    f32 y0;
    u8 pad28[4];
    f32 x1;
    f32 y1;
    u8 pad34[0x60];
    u16 perspNorm;
} Viewport;
typedef struct {
    u8 pad0[0x3D3E0]; u8 r; u8 g; u8 b; u8 a;
    u8 pad3D3E4[0x438];
    s32 curBuf; s32 zbuf; s32 fbuf; s32 width; s32 pad3D82C; s32 height;
    u8 pad3D834[0x10]; s32 stride;
} Global8F;
extern s32 gCurOwnerId;
extern s32 gLevelActive;
extern Global8F gRenderState;
extern Gfx *gGfxPtr;
extern s32 osVirtualToPhysical(s32 vaddr);
#define GPACK_RGBA5551(r, g, b, a) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | ((a) & 1))
#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }
#define PKT_R(a, b) { Gfx *_g = gGfxPtr++; _g->w1 = (b); _g->w0 = (a); }
#define gSPPerspNormalize(s) PKT(0xDB0E0000U, (u32)(s))
#define gSPViewport(v) PKT(0xDC080008U, (u32)(v))
#define gDPSetScissor(mode, ulx, uly, lrx, lry) PKT(0xED000000U | (((mode) & 3) << 24) | (((s32)((f32)(ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(uly) * 4.0f) & 0xFFF), (((s32)((f32)(lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(lry) * 4.0f) & 0xFFF))
#define gDPSetOtherMode(w0, w1) PKT((w0), (w1))
#define gDPSetColorImage(fmt, siz, w, i) PKT(0xFF000000U | ((fmt) << 21) | ((siz) << 19) | (((w) - 1) & 0xFFF), (u32)(i))
#define gDPSetDepthImage(i) PKT(0xFE000000U, (u32)(i))
#define gDPSetFillColor(d) PKT(0xF7000000U, (u32)(d))
#define gDPPipeSync() PKT(0xE7000000U, 0)
#define gDPFillRectangle(ulx, uly, lrx, lry) PKT(0xF6000000U | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2), (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2))

/* Sets up the RDP state for a viewport, then clears its color and/or Z buffer when the level and viewport flags ask for it. */
void beginViewport(Viewport *viewport) {
    s32 colorImage;
    u32 fillColor;
    s32 zBuffer;
    colorImage = gRenderState.fbuf + (gRenderState.curBuf * gRenderState.stride);
    zBuffer = gRenderState.zbuf;
    gCurOwnerId++;
    gSPPerspNormalize(viewport->perspNorm);
    gSPViewport(&viewport->vp);
    gDPSetScissor(0, 0, 0, gRenderState.width - 1, gRenderState.height - 1);
    gDPSetOtherMode(0xE3000A01U, 0x00300000U);
    gDPSetOtherMode(0xE200001CU, 0x0F0A4000U);

    if (gLevelActive != 0 && viewport->clearColor != 0) {
        gDPSetColorImage(0, 2, gRenderState.width, osVirtualToPhysical(colorImage));
        fillColor = GPACK_RGBA5551(gRenderState.r, gRenderState.g, gRenderState.b, gRenderState.a);
        fillColor |= fillColor << 16;
        gDPSetFillColor(fillColor);
        gDPFillRectangle((u32)viewport->x0, (u32)viewport->y0, (u32)viewport->x1, (u32)viewport->y1);
        gDPPipeSync();
    }

    if (zBuffer != 0 && viewport->clearZ != 0) {
        gDPSetDepthImage((u32)zBuffer - 0x80000000U);
        gDPSetColorImage(0, 2, gRenderState.width, (u32)zBuffer - 0x80000000U);
        gDPPipeSync();
        fillColor = 0xFFFCFFFCU;
        gDPSetFillColor(fillColor);
        gDPFillRectangle((u32)viewport->x0, (u32)viewport->y0, (u32)viewport->x1, (u32)viewport->y1);
        gDPPipeSync();
    }

    gDPSetColorImage(0, 2, gRenderState.width, osVirtualToPhysical(colorImage));
}
