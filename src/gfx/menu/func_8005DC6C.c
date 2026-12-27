#include "common_local_source_940597839321.h"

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
    u8 showRequest;
    u8 commitRequest;
    u8 pad6[0x12];
    MenuObj **items;
    s16 profileIdx;
    u8 pad1E[0xA];
    f32 animTimer;
    u8 resetRequest;
    u8 pad2D[0x3];
    u8 *ptr30;
} Panel;

void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(s32);
void setTextColor(u8, u8, u8);
void setTextScale(f32, f32);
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

/* Draws the pad-binding panel for the current player: applies reset and commit requests, draws the sliding frame and the selected profile, then labels each bound button (yellow when held, grey otherwise). */
void drawPadBindingPanel(Panel *panelArg, f32 alpha) {
    Raw4 sp30 = D_8008EC38;
    s16 pendingMask;
    s32 markerX;
    s32 markerY;
    s32 seamX;
    s32 topY;
    s32 panelH;
    s32 i;
    u8 shouldDraw;
    u8 hasModeEntry;
    MenuObj *selItem;
    Panel *panel = panelArg;

    if (panel->resetRequest != 0) {
        panel->resetRequest = 0;
        panel->profileIdx = gPadProfileForPort[gMenuPlayer];
        D_800B4F2C = D_800CC9C4[gMenuPlayer];
    }
    if ((panel->showRequest != 0) && (panel->animTimer == 0.0f)) {
        panel->animTimer = getAnimClock();
        panel->ptr30 = D_8008562C;
    }
    if ((panel->commitRequest != 0) && (panel->animTimer == 0.0f)) {
        panel->animTimer = getAnimClock();
        gPadProfileForPort[gMenuPlayer] = panel->profileIdx;
        D_800CC9C4[gMenuPlayer] = D_800B4F2C;
    }
    if (drawSlidingPanel(panelArg, alpha) != 0) {
        topY = gPanelTopY;
        seamX = gPanelMidX + 0x37;
        panelH = gPanelBottomY - topY;
        drawRectHorizontalGradient(gPanelLeftX, topY, seamX - gPanelLeftX, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectHorizontalGradient(seamX, topY, 0x3C, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        drawTableTexture(D_80089960, 0, 0, 0, gScreenWidth, gScreenHeight, 0xFF, 0xFF, 0xFF, (s32)(alpha * 255.0f));
        drawTableTexture(D_80089964, 0, 0, 0, gScreenWidth, gScreenHeight, 0xFF, 0xFF, 0xFF, (s32)(alpha * 32.0f));
        selItem = panel->items[panel->profileIdx];
        selItem->draw(selItem, (f32)panel->x, (f32)panel->y, 1, alpha);
        setFont(gHudFont);
        setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
        setTextAlpha(0xFF);
        setTextScale(1.0f, 0.6f);
        setTextStateAndScissor();
        if (D_800B4F2C > 0) {
            setTextPos((f32)(panel->x + 0x82), (f32)(panel->y + 0x91));
            drawText(getTextById(D_8008A224));
            setTextPos((f32)(panel->x + 0x82), (f32)(panel->y + 0x9F));
            drawText(getTextById(D_8008A220));
        } else {
            setTextPos((f32)(panel->x + 0x82), (f32)(panel->y + 0x91));
            drawText(getTextById(D_8008A220));
            setTextPos((f32)(panel->x + 0x82), (f32)(panel->y + 0x9F));
            drawText(getTextById(D_8008A224));
        }
        hasModeEntry = 0;
        setTextPos((f32)(panel->x + 0x2D), (f32)(panel->y + 0x98));
        drawText(getTextById(D_8008A21C));
        setTextPos((f32)(panel->x + 0xD7), (f32)(panel->y + 0x98));
        drawText(getTextById(D_8008A218));
        for (i = 0; i < 13; i++) {
            if (gPadBindingProfiles[panel->profileIdx][i].maskIdx != -1) {
                if (i != 0) {
                    shouldDraw = 0;
                    if (gPadBindingProfiles[panel->profileIdx][i].mode == 2) {
                        hasModeEntry = 1;
                        if (*gPadState[gMenuPlayer] & gPadBindingProfiles[panel->profileIdx][i].bit) {
                            shouldDraw = 1;
                            setTextColor(0xFF, 0xFF, 0);
                        }
                    } else if (gPadBindingProfiles[panel->profileIdx][i].mode == 1) {
                        hasModeEntry = 1;
                        if (!(*gPadState[gMenuPlayer] & gPadBindingProfiles[panel->profileIdx][i].bit)) {
                            shouldDraw = 1;
                            setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
                        }
                    } else {
                        shouldDraw = 1;
                        setTextColor(gLabelColorR.r, gLabelColorR.g, gLabelColorR.b);
                    }
                    if (shouldDraw != 0) {
                        setTextStateAndScissor();
                        pendingMask = gPadBindingProfiles[panel->profileIdx][i].maskIdx;
                        while (pendingMask != 0) {
                            popFlaggedMarkerPos(&pendingMask, &markerX, &markerY);
                            setTextPos((f32)(panel->x + markerX), (f32)(panel->y + markerY));
                            drawText(getTextById(*D_80085464[i]));
                        }
                    }
                }
            }
        }
        if (hasModeEntry != 0) {
            setTextColor(0xFF, 0xFF, 0);
            setTextStateAndScissor();
            setTextPos((f32)(panel->x + 0xFA), (f32)(panel->y + 0x19));
            drawText(getTextById(D_8008A1FC));
        }
        setTextScale(1.0f, 1.0f);
        drawButtonRow(0xCC, 0, gPanelMidLabel, D_8008A270, alpha);
    }
}
