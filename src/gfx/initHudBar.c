#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 gHudFont;
extern u8 D_80084C28;
extern u8 D_80084C29;
extern u8 D_80084C2A;
extern u8 D_80084C2B;
extern u8 D_80084C2C;
extern u8 D_80084C2D;
extern u8 D_80084C2E;
extern u8 D_80084C2F;
extern u8 gHudBars[];
extern u8 gCamViews[];

/* Sets up HUD bar slot index inside camera view index: placement and size as fractions of the view rectangle, colors, font, and barValue. */ void initHudBar(s32 index, s32 barValue) {
    u8 *view;
    s32 viewX;
    s32 viewY;
    s32 viewW;
    s32 viewH;
    s32 barOffset;

    view = *(u8 **)(gCamViews + index * 4);
    viewX = (s32)*(f32 *)(view + 0x38);
    viewY = (s32)*(f32 *)(view + 0x3C);
    viewW = (s32)(*(f32 *)(view + 0x44) - (f32)viewX);
    viewH = (s32)(*(f32 *)(view + 0x48) - (f32)viewY);
    if (index >= 0) {
        barOffset = index * 0x30;
        *(u8 *)(gHudBars + barOffset) = 1;
        *(s32 *)(gHudBars + 0x4 + barOffset) = 0;
        *(s32 *)(gHudBars + 0x8 + barOffset) = (s32)(viewX + viewW * 0.4);
        *(s32 *)(gHudBars + 0xC + barOffset) = (s32)(viewY + viewH * 0.66);
        *(s32 *)(gHudBars + 0x10 + barOffset) = (s32)(viewW * 0.2);
        *(s32 *)(gHudBars + 0x14 + barOffset) = (s32)(viewH * 0.05);
        *(u8 *)(gHudBars + 0x18 + barOffset) = D_80084C28;
        *(u8 *)(gHudBars + 0x19 + barOffset) = D_80084C29;
        *(u8 *)(gHudBars + 0x1A + barOffset) = D_80084C2A;
        *(u8 *)(gHudBars + 0x1B + barOffset) = D_80084C2B;
        *(u8 *)(gHudBars + 0x1C + barOffset) = D_80084C2C;
        *(u8 *)(gHudBars + 0x1D + barOffset) = D_80084C2D;
        *(u8 *)(gHudBars + 0x1E + barOffset) = D_80084C2E;
        *(u8 *)(gHudBars + 0x1F + barOffset) = D_80084C2F;
        *(u8 *)(gHudBars + 0x20 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x21 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x22 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x23 + barOffset) = 0xC0;
        *(u8 *)(gHudBars + 0x24 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x25 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x26 + barOffset) = 0xFF;
        *(u8 *)(gHudBars + 0x27 + barOffset) = 0xC0;
        *(s32 *)(gHudBars + 0x28 + barOffset) = gHudFont;
        *(s32 *)(gHudBars + 0x2C + barOffset) = barValue;
    }
}

