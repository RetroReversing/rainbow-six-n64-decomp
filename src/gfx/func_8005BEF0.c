#include "common_local_source_940597839314.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setTextPos(f32, f32); /* matched callee */
void setTextAlpha();
void setTextColor();
s32 clearCachedRenderRefs();
s32 drawTexEntry(s32, f32, f32, f32, f32); /* extern */
s32 applyMaterialState();
s32 setFont();
s32 setTextStateAndScissor();
s32 drawText();
s32 getTextById();
extern s32 gHudFont;
extern char gHudMaterial[];
extern s8 gHudAlpha;
extern s32 gHudTexId;

/* Draws a row of up to three button boxes at height y with their labels (0 means no label), fading the row by alpha. */ void drawButtonRow(s32 y, s32 leftLabel, s32 midLabel, s32 rightLabel, f32 alpha) {
    f32 labelY;
    f32 labelY2;
    f32 rowY;
    f32 rowY2;
    f32 temp_fv1;
    f32 textAlphaF;
    f32 var_fa0;
    f32 var_fa1;
    s32 texBase;
    s32 texBase2;
    s32 textAlpha;
    s32 alphaByte;

    clearCachedRenderRefs();
    alphaByte = (u32) (alpha * 255.0f);
    gHudAlpha = (s8) alphaByte;
    applyMaterialState(gHudMaterial, 1);
    if (leftLabel != 0) {
        texBase = gHudTexId;
        rowY = (f32) y;
        drawTexEntry(texBase, 88.0f, rowY, 1.0f, 1.0f);
        drawTexEntry(texBase + 1, 216.0f, rowY, 1.0f, 1.0f);
        drawTexEntry(texBase + 2, 344.0f, rowY, 1.0f, 1.0f);
    } else if (midLabel != 0) {
        texBase2 = gHudTexId;
        rowY2 = (f32) y;
        drawTexEntry(texBase2 + 1, 110.0f, rowY2, 1.0f, 1.0f);
        drawTexEntry(texBase2 + 2, 280.0f, rowY2, 1.0f, 1.0f);
    } else if (rightLabel != 0) {
        drawTexEntry(gHudTexId + 2, 175.0f, (f32) y, 1.0f, 1.0f);
    }
    setFont(gHudFont);
    setTextColor(255, 255, 255);
    textAlphaF = alpha * 192.0f;
    textAlpha = (u32) textAlphaF;
    setTextAlpha(textAlpha & 0xFF);
    setTextStateAndScissor();
    if (leftLabel != 0) {
        labelY = (f32) y;
        setTextPos(113.0f, labelY);
        drawText(getTextById(leftLabel));
        setTextPos(241.0f, labelY);
        drawText(getTextById(midLabel));
        setTextPos(369.0f, labelY);
        drawText(getTextById(rightLabel));
    } else if (midLabel != 0) {
        labelY2 = (f32) y;
        setTextPos(135.0f, labelY2);
        drawText(getTextById(midLabel));
        setTextPos(305.0f, labelY2);
        drawText(getTextById(rightLabel));
    } else if (rightLabel != 0) {
        setTextPos(210.0f, (f32) y);
        drawText(getTextById(rightLabel));
    }
}
