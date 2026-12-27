#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 raw[4];
} Raw4;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
} Color3;

typedef struct {
    s16 maskIdx;
    s16 bit;
    s16 mode;
} MapEntry;

typedef struct MenuObj {
    u8 pad0[0x1C];
    void (*draw)(struct MenuObj *, f32, f32, s32, f32);
} MenuObj;

typedef struct {
    s16 x;
    s16 y;
    u8 flag4;
    u8 flag5;
    u8 pad6[0x12];
    MenuObj **items;
    s16 sel;
    u8 pad1E[0xA];
    f32 timer;
    u8 reset;
    u8 pad2D[0x3];
    u8 *ptr30;
} Panel;

void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(s32);
void setTextColor(u8, u8, u8);
void spriteSetScale(f32, f32);
void drawText(s32);
f32 getAnimClock(void);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawTableTexture(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawButtonRow(s32, s32, s32, s32, f32);
u8 drawSlidingPanel(Panel *, f32);
void popFlaggedMarkerPos(s16 *, s32 *, s32 *);
s32 getTextById(s32);

extern MapEntry gPadBindingProfiles[][13];
extern s32 gHudFont;
extern s32 gMenuPlayer;
extern Color3 gLabelColorR;
extern s32 *D_80085464[];
extern u8 D_8008562C[];
extern s32 D_80089960;
extern s32 D_80089964;
extern s32 D_8008A1FC;
extern s32 D_8008A218;
extern s32 D_8008A21C;
extern s32 D_8008A220;
extern s32 D_8008A224;
extern s32 D_8008A270;
extern s32 gPanelMidLabel;
extern s32 gPanelLeftX;
extern s32 gPanelMidX;
extern s32 gPanelTopY;
extern s32 gPanelBottomY;
extern Raw4 D_8008EC38;
extern s16 D_800B4F2C;
extern u16 gPadProfileForPort[];
extern u16 D_800CC9C4[];
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern u16 *gPadState[];

void func_8005DC6C(Panel *arg0, f32 arg1) {
    Raw4 sp30 = D_8008EC38;
    s16 sp38;
    s32 sp3C;
    s32 sp40;
    s32 x0;
    s32 y0;
    s32 h;
    s32 i;
    u8 draw;
    u8 hasAny;
    MenuObj *obj;
    Panel *p = arg0;

    if (p->reset != 0) {
        p->reset = 0;
        p->sel = gPadProfileForPort[gMenuPlayer];
        D_800B4F2C = D_800CC9C4[gMenuPlayer];
    }
    if ((p->flag4 != 0) && (p->timer == 0.0f)) {
        p->timer = getAnimClock();
        p->ptr30 = D_8008562C;
    }
    if ((p->flag5 != 0) && (p->timer == 0.0f)) {
        p->timer = getAnimClock();
        gPadProfileForPort[gMenuPlayer] = p->sel;
        D_800CC9C4[gMenuPlayer] = D_800B4F2C;
    }
    if (drawSlidingPanel(arg0, arg1) != 0) {
        y0 = gPanelTopY;
        x0 = gPanelMidX + 0x37;
        h = gPanelBottomY - y0;
        drawRectHorizontalGradient(gPanelLeftX, y0, x0 - gPanelLeftX, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(x0, y0, 0x3C, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        drawTableTexture(D_80089960, 0, 0, 0, gScreenWidth, gScreenHeight, 0xFF, 0xFF, 0xFF, (s32)(arg1 * 255.0f));
        drawTableTexture(D_80089964, 0, 0, 0, gScreenWidth, gScreenHeight, 0xFF, 0xFF, 0xFF, (s32)(arg1 * 32.0f));
        obj = p->items[p->sel];
        obj->draw(obj, (f32)p->x, (f32)p->y, 1, arg1);
        setFont(gHudFont);
        setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
        setTextAlpha(0xFF);
        spriteSetScale(1.0f, 0.6f);
        setTextStateAndScissor();
        if (D_800B4F2C > 0) {
            setTextPos((f32)(p->x + 0x82), (f32)(p->y + 0x91));
            drawText(getTextById(D_8008A224));
            setTextPos((f32)(p->x + 0x82), (f32)(p->y + 0x9F));
            drawText(getTextById(D_8008A220));
        } else {
            setTextPos((f32)(p->x + 0x82), (f32)(p->y + 0x91));
            drawText(getTextById(D_8008A220));
            setTextPos((f32)(p->x + 0x82), (f32)(p->y + 0x9F));
            drawText(getTextById(D_8008A224));
        }
        hasAny = 0;
        setTextPos((f32)(p->x + 0x2D), (f32)(p->y + 0x98));
        drawText(getTextById(D_8008A21C));
        setTextPos((f32)(p->x + 0xD7), (f32)(p->y + 0x98));
        drawText(getTextById(D_8008A218));
        for (i = 0; i < 13; i++) {
            if (gPadBindingProfiles[p->sel][i].maskIdx != -1) {
                if (i != 0) {
                    draw = 0;
                    if (gPadBindingProfiles[p->sel][i].mode == 2) {
                        hasAny = 1;
                        if (*gPadState[gMenuPlayer] & gPadBindingProfiles[p->sel][i].bit) {
                            draw = 1;
                            setTextColor(0xFF, 0xFF, 0);
                        }
                    } else if (gPadBindingProfiles[p->sel][i].mode == 1) {
                        hasAny = 1;
                        if (!(*gPadState[gMenuPlayer] & gPadBindingProfiles[p->sel][i].bit)) {
                            draw = 1;
                            setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
                        }
                    } else {
                        draw = 1;
                        setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
                    }
                    if (draw != 0) {
                        setTextStateAndScissor();
                        sp38 = gPadBindingProfiles[p->sel][i].maskIdx;
                        while (sp38 != 0) {
                            popFlaggedMarkerPos(&sp38, &sp3C, &sp40);
                            setTextPos((f32)(p->x + sp3C), (f32)(p->y + sp40));
                            drawText(getTextById(*D_80085464[i]));
                        }
                    }
                }
            }
        }
        if (hasAny != 0) {
            setTextColor(0xFF, 0xFF, 0);
            setTextStateAndScissor();
            setTextPos((f32)(p->x + 0xFA), (f32)(p->y + 0x19));
            drawText(getTextById(D_8008A1FC));
        }
        spriteSetScale(1.0f, 1.0f);
        drawButtonRow(0xCC, 0, gPanelMidLabel, D_8008A270, arg1);
    }
}

