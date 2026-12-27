#include "common_local_source_940597838115.h"

/* its saved C fitted to the target by autopilot */
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void func_80025274(void);
void osViSetSpecialFeatures(u32);
s32 osVirtualToPhysical(void *);

extern u8 D_7E350[];
extern s32 D_8007E2E4;
extern s32 D_8007E2F0;
extern s32 D_8007E2FC;
extern s32 D_8007E430;
extern s32 D_8007E434;
extern Gfx D_80091730[2][0x2000];
typedef struct { s32 curBuf; u8 *zbuf; u8 *fb; s32 curW; s32 nextW; s32 curH; s32 pad1[4]; s32 frameSize; } Disp;
extern Disp D_800CCE4C;
extern Gfx *D_800EACAC;
typedef struct { u8 r; u8 g; u8 b; u8 a; } EnvColor;
extern EnvColor D_800EACB4;

#define PKT(a, b) { Gfx *_g = D_800EACAC++; _g->w0 = (a); _g->w1 = (b); }

#define gDPSetScissor_(ulx, uly, lrx, lry) \
    PKT(0xED000000 | (((s32)((ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((uly) * 4.0f) & 0xFFF), \
        (((s32)((lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((lry) * 4.0f) & 0xFFF))

void func_8001498C(void) {
    if (D_8007E2E4 != D_8007E430) {
        D_8007E430 = D_8007E2E4;
        osViSetSpecialFeatures(D_8007E2E4 != 0 ? 0x40 : 0x80);
    }
    D_8007E2F0++;
    D_800EACAC = D_80091730[D_8007E2FC];
    if (D_8007E434 == 0) {
        D_8007E434 = 1;
        PKT(0xDE000000, (u32)&D_7E350);
    }
    PKT(0xDB060000, 0);
    PKT(0xD9000000, 0);
    PKT(0xD7000002, -1);
    gDPSetScissor_(0, 0, (f32)(D_800CCE4C.curW - 1), (f32)(D_800CCE4C.curH - 1));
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
    { u8 *ptr = D_800CCE4C.fb + D_800CCE4C.curBuf * D_800CCE4C.frameSize; Gfx *_g = D_800EACAC++; _g->w0 = 0xFF100000 | ((D_800CCE4C.curW - 1) & 0xFFF); _g->w1 = osVirtualToPhysical(ptr); }
    if (D_800CCE4C.zbuf != NULL) {
        { Gfx *_g = D_800EACAC; _g->w0 = 0xFE000000; D_800EACAC = _g + 1; _g->w1 = (u32)D_800CCE4C.zbuf - 0x80000000; }
    }
    PKT(0xFB000000, (D_800EACB4.r << 24) | (D_800EACB4.g << 16) | (D_800EACB4.b << 8) | D_800EACB4.a);
    PKT(0xE7000000, 0);
    func_80025274();
}
