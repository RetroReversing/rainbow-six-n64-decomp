#include "common_local_source_940597839319.h"

typedef struct {
    u8 pad0[2];
    s16 f2;
    u8 f4;
    u8 f5;
    u8 pad6[0x22];
    f32 f28;
    u8 f2C;
    u8 f2D;
    u8 pad2E[2];
    void *f30;
} Obj;

f32 getAnimClock(void);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawButtonRow(s32, s32, s32, s32, f32);
s32 drawMenuItems(Obj *, f32);
s32 drawSlidingPanel(Obj *, f32);
void applyDisplayConfig(s32);
void saveDisplayConfig(void);
void restoreDisplayConfig(void);

extern s32 D_8008562C;
extern s32 D_8008A270;
extern s32 gPanelMidLabel;
typedef struct { s32 l, r, t, b; } Rect;
extern const Rect gPanelLeftX;

/* Updates the sliding menu panel's open/close state and draws its framed window: gradient bars above and below the window, plus the button row. */ void updateMenuPanel(void *arg0, f32 alpha) {
    Obj *panel = arg0;
    s32 rectLeft;
    s32 rectTop;
    s32 innerBottom;
    s32 rectWidth;
    s32 rectBottom;

    if (panel->f2C != 0) {
        panel->f2C = 0;
        saveDisplayConfig();
    }
    if (panel->f4 != 0 && panel->f28 == 0.0f) {
        panel->f28 = getAnimClock();
        panel->f30 = &D_8008562C;
    }
    if (panel->f5 != 0 && panel->f28 == 0.0f) {
        panel->f28 = getAnimClock();
    }
    if (drawSlidingPanel(arg0, alpha) & 0xFF) {
        innerBottom = drawMenuItems(arg0, alpha);
        rectLeft = gPanelLeftX.l;
        rectTop = gPanelLeftX.t;
        rectWidth = gPanelLeftX.r - rectLeft;
        drawRectHorizontalGradient(rectLeft, rectTop, rectWidth, panel->f2 - rectTop, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        rectBottom = gPanelLeftX.b;
        drawRectHorizontalGradient(rectLeft, innerBottom, rectWidth, rectBottom - innerBottom, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(gPanelLeftX.r, rectTop, 0x3C, rectBottom - rectTop, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        drawButtonRow(0xAF, 0, gPanelMidLabel, D_8008A270, alpha);
        applyDisplayConfig(1);
    }
    if (panel->f2D != 0) {
        if (panel->f4 != 0) {
            restoreDisplayConfig();
        }
        applyDisplayConfig(0);
    }
}
