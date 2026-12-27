#include "common_local_source_940597838115.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void clearFrameRenderRefs(void);
void osViSetSpecialFeatures(u32);
s32 osVirtualToPhysical(void *);

extern u8 gSetupDl[];
extern s32 gDitherFilterWanted;
extern s32 gFrameCount;
extern s32 gGfxPoolIndex;
extern s32 gDitherFilterApplied;
extern s32 gSetupDlQueued;
extern Gfx gGfxPool[2][0x2000];
typedef struct { s32 curBuf; u8 *zbuf; u8 *fb; s32 curW; s32 nextW; s32 curH; s32 pad1[4]; s32 frameSize; } Disp;
extern Disp gDisp;
extern Gfx *gGfxPtr;
typedef struct { u8 r; u8 g; u8 b; u8 a; } EnvColor;
extern EnvColor gEnvColor;

#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }

#define gDPSetScissor_(ulx, uly, lrx, lry) \
    PKT(0xED000000 | (((s32)((ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((uly) * 4.0f) & 0xFFF), \
        (((s32)((lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((lry) * 4.0f) & 0xFFF))

/* Starts a frame's display list: applies a changed dither-filter setting, points gGfxPtr at this frame's
   pool buffer, queues the render-state setup commands, sets the color and z-buffers, fills the environment
   color, then calls clearFrameRenderRefs to finish the list. */
void beginRenderFrame(void) {
    if (gDitherFilterWanted != gDitherFilterApplied) {
        gDitherFilterApplied = gDitherFilterWanted;
        osViSetSpecialFeatures(gDitherFilterWanted != 0 ? 0x40 : 0x80);
    }
    gFrameCount++;
    gGfxPtr = gGfxPool[gGfxPoolIndex];
    if (gSetupDlQueued == 0) {
        gSetupDlQueued = 1;
        PKT(0xDE000000, (u32)&gSetupDl);
    }
    PKT(0xDB060000, 0);
    PKT(0xD9000000, 0);
    PKT(0xD7000002, -1);
    gDPSetScissor_(0, 0, (f32)(gDisp.curW - 1), (f32)(gDisp.curH - 1));
    PKT(0xE3000800, 0);
    PKT(0xE3001700, 0);
    PKT(0xE2001E01, 0);
    PKT(0xE3001A01, 0x30);
    PKT(0xE2001D00, 0);
    PKT(0xE200001C, 0x0F0A4000);
    PKT(0, 0);
    PKT(0xE3001801, 0);
    PKT(0xE3000F00, 0);
    PKT(0xE3001001, 0);
    PKT(0xE3000D01, 0);
    PKT(0xE3000C00, 0x80000);
    PKT(0xE3001201, 0x2000);
    PKT(0xE3001402, 0xC00);
    {
        u8 *colorBuf = gDisp.fb + gDisp.curBuf * gDisp.frameSize;
        Gfx *_g = gGfxPtr++;
        _g->w0 = 0xFF100000 | ((gDisp.curW - 1) & 0xFFF);
        _g->w1 = osVirtualToPhysical(colorBuf);
    }
    if (gDisp.zbuf != NULL) {
        {
            Gfx *_g = gGfxPtr;
            _g->w0 = 0xFE000000;
            gGfxPtr = _g + 1;
            _g->w1 = (u32)gDisp.zbuf - 0x80000000;
        }
    }
    PKT(0xFB000000, (gEnvColor.r << 24) | (gEnvColor.g << 16) | (gEnvColor.b << 8) | gEnvColor.a);
    PKT(0xE7000000, 0);
    clearFrameRenderRefs();
}
