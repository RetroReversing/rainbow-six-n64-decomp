#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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
void func_800135EC(Viewport *arg0) {
    s32 cimg;
    u32 col;
    s32 zbuf;
    cimg = gRenderState.fbuf + (gRenderState.curBuf * gRenderState.stride);
    zbuf = gRenderState.zbuf;
    gCurOwnerId++;
    gSPPerspNormalize(arg0->perspNorm);
    gSPViewport(&arg0->vp);
    gDPSetScissor(0, 0, 0, gRenderState.width - 1, gRenderState.height - 1);
    gDPSetOtherMode(0xE3000A01U, 0x00300000U);
    gDPSetOtherMode(0xE200001CU, 0x0F0A4000U);

    if (gLevelActive != 0 && arg0->clearColor != 0) {
        gDPSetColorImage(0, 2, gRenderState.width, osVirtualToPhysical(cimg));
        col = GPACK_RGBA5551(gRenderState.r, gRenderState.g, gRenderState.b, gRenderState.a);
        col |= col << 16;
        gDPSetFillColor(col);
        gDPFillRectangle((u32)arg0->x0, (u32)arg0->y0, (u32)arg0->x1, (u32)arg0->y1);
        gDPPipeSync();
    }

    if (zbuf != 0 && arg0->clearZ != 0) {
        gDPSetDepthImage((u32)zbuf - 0x80000000U);
        gDPSetColorImage(0, 2, gRenderState.width, (u32)zbuf - 0x80000000U);
        gDPPipeSync();
        col = 0xFFFCFFFCU;
        gDPSetFillColor(col);
        gDPFillRectangle((u32)arg0->x0, (u32)arg0->y0, (u32)arg0->x1, (u32)arg0->y1);
        gDPPipeSync();
    }

    gDPSetColorImage(0, 2, gRenderState.width, osVirtualToPhysical(cimg));
}

