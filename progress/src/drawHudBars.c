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

void func_80013C30(Rect *);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C74C(s32, s32, s32, s32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(s32);
void func_8001D44C(s32, f32 *, f32 *);
void drawRectOutline(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawRectGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062590(s32);

extern Bar gHudBars[];
extern Rect *gHudBarRects[];
extern s16 gHudBarCount;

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
        for (i = 0; i < gHudBarCount; i++) {
            if (gHudBars[i].active) {
                func_80013C30(gHudBarRects[i]);
                drawRectGradient(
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
                func_8001C1CC(gHudBars[i].font);
                func_8001C74C(
                    (s32)gHudBarRects[i]->ulx,
                    (s32)gHudBarRects[i]->uly,
                    (s32)gHudBarRects[i]->lrx,
                    (s32)gHudBarRects[i]->lry
                );
                func_8001C7D4(gHudBars[i].tr, gHudBars[i].tg, gHudBars[i].tb);
                func_8001C7BC((u8)(gHudBars[i].ta * fade));
                func_8001C334();
                func_8001C6C8(centerX, textY);
                func_8001D44C(func_80062590(gHudBars[i].textId), &textW, &textH);
                halfOffset = (textW - centerX) / 2.0f;
                func_8001C6C8(centerX - halfOffset, textY);
                func_8001C884(func_80062590(gHudBars[i].textId));
            }
        }
    }
}
