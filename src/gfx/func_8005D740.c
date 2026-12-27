#include "common_local_source_940597839318.h"

typedef struct {
    u8 pad0[2];
    s16 bottomY;
    u8 hasLayout;
    u8 autoOpen;
    u8 pad6[0x22];
    f32 animStart;
    u8 pendingSave;
    u8 needsClose;
    u8 pad2E[2];
    void *layoutData;
} HudPanel;

f32 getAnimClock(void);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawButtonRow(s32, s32, s32, s32, f32);
s32 drawMenuItems(HudPanel *, f32);
s32 drawSlidingPanel(HudPanel *, f32);
void applyDisplayConfig(s32);
void saveDisplayConfig(void);
void restoreDisplayConfig(void);

extern s32 D_8008562C;
extern s32 D_8008A270;
extern s32 gPanelMidLabel;
typedef struct { s32 l, r, t, b; } Rect;
extern const Rect gPanelLeftX;

/* Updates one HUD sliding panel: starts its open animation, saves and restores the display config around it, and while it is open draws the frame, menu items and button row. */
void updateHudPanel(void *arg0, f32 arg1) {
    HudPanel *panel = arg0;
    s32 left;
    s32 top;
    s32 menuBottom;
    s32 width;
    s32 bottom;

    if (panel->pendingSave != 0) {
        panel->pendingSave = 0;
        saveDisplayConfig();
    }
    if (panel->hasLayout != 0 && panel->animStart == 0.0f) {
        panel->animStart = getAnimClock();
        panel->layoutData = &D_8008562C;
    }
    if (panel->autoOpen != 0 && panel->animStart == 0.0f) {
        panel->animStart = getAnimClock();
    }
    if (drawSlidingPanel(arg0, arg1) & 0xFF) {
        menuBottom = drawMenuItems(arg0, arg1);
        left = gPanelLeftX.l;
        top = gPanelLeftX.t;
        width = gPanelLeftX.r - left;
        drawRectHorizontalGradient(left, top, width, panel->bottomY - top, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        bottom = gPanelLeftX.b;
        drawRectHorizontalGradient(left, menuBottom, width, bottom - menuBottom, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(gPanelLeftX.r, top, 0x3C, bottom - top, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        drawButtonRow(0xC3, 0, gPanelMidLabel, D_8008A270, arg1);
        applyDisplayConfig(1);
    }
    if (panel->needsClose != 0) {
        if (panel->hasLayout != 0) {
            restoreDisplayConfig();
        }
        applyDisplayConfig(0);
    }
}
