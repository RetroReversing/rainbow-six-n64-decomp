#include "common_local_source_940597839316.h"

typedef struct {
    u8 pad0[0x24];
    f32 f24;
    f32 f28;
    u8 f2C;
    u8 f2D;
} Obj;

extern void clearCachedRenderRefs(void);
extern void drawTexEntry(s32, f32, f32, f32, f32);
extern void applyMaterialState(void *, s32);
extern f32 getAnimRampFraction(f32 *, f32, f32);
extern void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern u8 gHudMaterial[];
extern u8 gHudAlpha;
extern const s32 D_80089950;
extern const s32 gPanelLeftX;
extern const s32 gPanelMidX;
extern const s32 gPanelTopY;
extern const s32 gPanelBottomY;
extern f64 D_8008EBF8;
extern f64 D_8008EC00;
extern f64 D_8008EC08;

/* Draws a sliding HUD panel: opens or closes by progress along its timers, then draws the frame and tick marks at the given alpha. Returns 1 once it has fully opened. */ s32 drawSlidingPanel(Obj *panel, f32 alpha) {
    s32 opened;
    f32 progress;
    s32 leftX;
    s32 midX;
    s32 topY;
    s32 panelH;
    s32 tickY;

    if (panel->f28 != 0.0f) {
        progress = getAnimRampFraction(&panel->f28, 0.0f, 0.35f);
        leftX = gPanelLeftX * (1.0 - getAnimRampFraction(&panel->f28, 0.0f, 0.15f));
        midX = gPanelMidX * (1.0 - getAnimRampFraction(&panel->f28, 0.15f, 0.25f));
        if (progress == 1.0) {
            panel->f2D = 1;
        }
        opened = 0;
    } else {
        progress = getAnimRampFraction(&panel->f24, 0.0f, 0.7f);
        leftX = gPanelLeftX * getAnimRampFraction(&panel->f24, 0.0f, 0.3f);
        midX = gPanelMidX * getAnimRampFraction(&panel->f24, 0.3f, 0.5f);
        opened = (progress == 1.0) ? 1 : 0;
    }
    if (midX > 0 && progress < D_8008EC08) {
        topY = gPanelTopY;
        panelH = gPanelBottomY - topY;
        drawRectHorizontalGradient(leftX, topY, midX - leftX, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(midX, topY, 0x3C, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
    }
    clearCachedRenderRefs();
    gHudAlpha = (u8)(alpha * 255.0f);
    applyMaterialState(gHudMaterial, 1);
    drawTexEntry(D_80089950 + 2, leftX, gPanelTopY, 1.0f, 1.0f);
    for (tickY = gPanelTopY; tickY < gPanelBottomY; tickY += 0xC) {
        drawTexEntry(D_80089950 + 1, leftX, tickY, 1.0f, 1.0f);
    }
    drawTexEntry(D_80089950 + 3, leftX, gPanelBottomY, 1.0f, 1.0f);
    return opened;
}
