#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x38];
    f32 ulx;
    f32 uly;
    u8 pad40[4];
    f32 lrx;
    f32 lry;
} Rect;

typedef struct {
    u8 active;
    u8 pad01[3];
    f32 ratio;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 a0;
    u8 r1;
    u8 g1;
    u8 b1;
    u8 a1;
    u8 br;
    u8 bg;
    u8 bb;
    u8 ba;
    u8 tr;
    u8 tg;
    u8 tb;
    u8 ta;
    s32 font;
    s32 textId;
} Bar;

void gfxSetScissor(Rect *);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextRect(s32, s32, s32, s32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(s32);
void getTextEndPos(s32, f32 *, f32 *);
void drawRectOutline(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 getTextById(s32);

extern Bar gHudBars[];
extern Rect *gCamViews[];
extern s16 gSlotPool;

/* Draws every active HUD bar at the given fade level (0..1): a filled background with a
   two-colour gradient, a border, and the bar's label centred below it. */
void drawHudBars(f32 fade) {
    s32 i;
    f32 centerX;
    f32 textY;
    f32 textW;
    f32 textH;
    f32 halfOffset;

    textW = 0.0f;
    textH = 0.0f;
    halfOffset = 0.0f;
    if (fade != 0.0f) {
        for (i = 0; i < gSlotPool; i++) {
            if (gHudBars[i].active) {
                gfxSetScissor(gCamViews[i]);
                drawRectHorizontalGradient(
                    gHudBars[i].x,
                    gHudBars[i].y,
                    (s32)(gHudBars[i].w * gHudBars[i].ratio),
                    gHudBars[i].h,
                    gHudBars[i].r0,
                    gHudBars[i].g0,
                    gHudBars[i].b0,
                    (s32)(gHudBars[i].a0 * fade),
                    gHudBars[i].r1,
                    gHudBars[i].g1,
                    gHudBars[i].b1,
                    (s32)(gHudBars[i].a1 * fade)
                );
                drawRectOutline(
                    gHudBars[i].x,
                    gHudBars[i].y - 1,
                    gHudBars[i].w,
                    gHudBars[i].h + 2,
                    1,
                    gHudBars[i].br,
                    gHudBars[i].bg,
                    gHudBars[i].bb,
                    (s32)(gHudBars[i].ba * fade)
                );
                centerX = gHudBars[i].x + (gHudBars[i].w / 2);
                textY = gHudBars[i].y + gHudBars[i].h + 0xA;
                setFont(gHudBars[i].font);
                setTextRect(
                    (s32)gCamViews[i]->ulx,
                    (s32)gCamViews[i]->uly,
                    (s32)gCamViews[i]->lrx,
                    (s32)gCamViews[i]->lry
                );
                setTextColor(gHudBars[i].tr, gHudBars[i].tg, gHudBars[i].tb);
                setTextAlpha((u8)(gHudBars[i].ta * fade));
                setTextStateAndScissor();
                setTextPos(centerX, textY);
                getTextEndPos(getTextById(gHudBars[i].textId), &textW, &textH);
                halfOffset = (textW - centerX) / 2.0f;
                setTextPos(centerX - halfOffset, textY);
                drawText(getTextById(gHudBars[i].textId));
            }
        }
    }
}
