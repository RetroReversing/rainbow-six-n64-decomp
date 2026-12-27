#include "common_local_source_940597839322.h"

f32 getAnimClock(void);
void setDoneActionFlags(s32);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawButtonRow(s32, s32, s32, s32, f32);
void drawMenuItems(void *, f32);
s32 drawSlidingPanel(void *, f32);

extern u32 gHudPanelA;
extern u32 gHudPanelB;
extern u32 gHudPanelC;
extern u32 gHudPanelD;
extern s32 gPanelMidLabel;
extern s32 gPanelRightLabel;
extern s32 gPanelLeftX;
extern s32 gPanelMidX;
extern s32 gPanelTopY;
extern s32 gPanelBottomY;
extern u8 gRenderState[];
typedef struct {
    u8 pad0[0x4];
    u8 m4;
    u8 m5;
    u8 pad6[0x16];
    s16 state;
    u8 pad1E[0xA];
    f32 time;
    u8 pad2C[0x4];
    u32 *ptr;
} Obj;

/* Per-frame tick for a HUD panel: starts its animation clock, picks its panel template and
   bonus-action flag from the current state, then draws the panel frame and its button row. */
void tickHudPanel(Obj *hud, f32 alpha) {
    Obj *panel = hud;
    s32 leftX, topY, midX, panelH;

    if (hud->m4 != 0 && hud->time == 0.0f) {
        hud->time = getAnimClock();
    }
    if (panel->m5 != 0 && panel->time == 0.0f) {
        panel->time = getAnimClock();
        switch (panel->state) {
            case 0:
                panel->ptr = (*(s16 *)(gRenderState + 0x328E4) == 1) ? &gHudPanelA : &gHudPanelB;
                break;
            case 1:
                panel->ptr = &gHudPanelD;
                break;
            case 2:
                panel->ptr = &gHudPanelC;
                break;
            case 3:
                setDoneActionFlags(0x10000);
                break;
            case 4:
                setDoneActionFlags(0x01000000);
                break;
        }
    }
    if (drawSlidingPanel(hud, alpha) & 0xFF) {
        leftX = gPanelLeftX;
        topY = gPanelTopY;
        midX = gPanelMidX;
        panelH = gPanelBottomY - topY;
        drawRectHorizontalGradient(leftX, topY, midX - leftX, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(midX, topY, 0x3C, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        drawMenuItems(hud, alpha);
        drawButtonRow(0xAF, 0, gPanelMidLabel, gPanelRightLabel, alpha);
    }
}
