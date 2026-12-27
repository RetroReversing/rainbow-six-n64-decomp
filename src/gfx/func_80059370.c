#include "common_local_source_940597839293.h"

void setTextPos(f32, f32);
void setTextAlpha();
void setTextColor();
s32 clearCachedRenderRefs();
s32 drawTexEntryTinted(s32, f32, f32, f32, f32, void *);
s32 applyMaterialState();
s32 setFont();
s32 setTextStateAndScissor();
s32 drawText();
s32 drawRectHorizontalGradient();
extern s32 gHudFont;
extern char D_80084FB0[];
extern char gHudTint[];
extern s32 D_8008993C;

/* Draws a HUD panel: a gradient background in the given colour, a tint overlay, and an optional text label at the panel's lower left, faded by alpha. */ void drawHudLabelPanel(s32 x, s32 y, s32 w, s32 h, s32 textId, u8 *color, s32 arg6, f32 alpha) {
    drawRectHorizontalGradient(x + 0xA, y + 4, w - 0x10, h - 4, color[0], color[1], color[2], color[3], color[0], color[1], color[2], (u8)color[3] >> 4);
    clearCachedRenderRefs();
    applyMaterialState(D_80084FB0, 1);
    drawTexEntryTinted(D_8008993C, (f32) x, (f32) y, 1.0f, 1.0f, gHudTint);
    if (textId != 0) {
        setFont(gHudFont);
        setTextColor(0xFF, 0xFF, 0xFF);
        setTextAlpha((u8)(alpha * 192.0f));
        setTextStateAndScissor();
        setTextPos((f32) (x + 0xD), (f32) ((y + h) - 4));
        drawText(textId);
    }
}
