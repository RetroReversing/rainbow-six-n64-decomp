#include "common.h"

extern void setTextPos(f32, f32);
extern void setTextColor(u8, u8, u8);
extern s32 setFont(s32);
extern s32 setTextStateAndScissor(void);
extern s32 drawText(char *);
extern s32 queryHudMapObj(s32, s32 *, s32 *, s32 *, s32 *, s32 *);
extern s32 sprintf(char *, char *, ...);
extern s32 menuFont;
extern char D_800878DC[];
extern char D_800878EC[];
extern char D_800878FC[];
extern char D_80087910[];
extern char D_80087928[];
extern char D_80087938[];
extern u8 gRenderState[];

/* Draws the level debug readout as text: the actor level, then the map level and line counts (collide, non-collide, portal, total); the total turns red above 1024. */ void drawLevelDebugOverlay(void) {
    char text[0x100];
    s32 mapLevel;
    s32 nonCollideLines;
    s32 collideLines;
    s32 portalLines;
    s32 totalLines;
    s32 actorLevel;
    u8 var_a1;
    u8 var_a2;
    void *actorInfo;

    queryHudMapObj(0, &mapLevel, &nonCollideLines, &collideLines, &portalLines, &totalLines);
    actorInfo = *(void **)(*(u8 **)(*(u8 **)((u8 *)&gRenderState + 0x32A80) + 0x1A4) + 0x114);
    actorLevel = 0;
    if (actorInfo != NULL) {
        actorLevel = *(s16 *)((u8 *)actorInfo + 0xA);
    }
    setFont(menuFont);
    if (actorLevel == 0) {
        setTextColor(0xFF, 0, 0);
    } else {
        setTextColor(0xFF, (u8) 0xFF, (u8) 0xFF);
    }
    setTextStateAndScissor();
    sprintf(text, D_800878DC, actorLevel);
    setTextPos(64.0f, 32.0f);
    drawText(text);
    setTextColor(0xFF, 0xFF, 0xFF);
    setTextStateAndScissor();
    sprintf(text, D_800878EC, mapLevel);
    drawText(text);
    sprintf(text, D_800878FC, collideLines);
    setTextPos(64.0f, 52.0f);
    drawText(text);
    sprintf(text, D_80087910, nonCollideLines);
    setTextPos(64.0f, 72.0f);
    drawText(text);
    sprintf(text, D_80087928, portalLines);
    setTextPos(64.0f, 92.0f);
    drawText(text);
    sprintf(text, D_80087938, totalLines);
    if (totalLines >= 0x401) {
        setTextColor(0xFF, 0, 0);
    }
    setTextPos(64.0f, 112.0f);
    drawText(text);
    setTextColor(0xFF, 0xFF, 0xFF);
    setTextStateAndScissor();
}
