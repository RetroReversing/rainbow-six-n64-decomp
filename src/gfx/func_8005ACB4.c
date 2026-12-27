#include "common_local_source_940597839309.h"

typedef struct {
    u8 pad0[0xE];
    u8 w;
    u8 h;
    u8 pad10[0x2E];
    u8 barW;
    u8 barH;
} Tex;

typedef struct {
    s16 w;
    s16 h;
    s32 *str;
    s16 min;
    s16 max;
    u8 padC[4];
    s16 *val;
} Slider;

void clearCachedRenderRefs(void);
void drawTexEntry(s32, f32, f32, f32, f32);
void drawTexEntryTinted(s32, f32, f32, f32, f32, u8 *);
void applyMaterialState(u8 *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(s32);
Tex *getTexTable(s32);
void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 getTextById(s32);

extern s32 gHudFont;
extern u8 D_80084C28;
extern u8 D_80084C29;
extern u8 D_80084C2A;
extern u8 D_80084C2B;
extern u8 D_80084C2C;
extern u8 D_80084C2D;
extern u8 D_80084C2E;
extern u8 D_80084C2F;
extern u8 gHudMaterial[];
extern u8 D_80085060[4];
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;
extern s32 D_80089950;

/* Draws one slider: a bar whose fill follows the slider's value, with its label, at the given position and alpha. */
void drawSlider(Slider *slider, f32 x, f32 y, u8 highlighted, f32 alpha0) {
    Tex *tex;
    u32 barW;
    u32 barH;
    u32 texW;
    u32 texH;
    s32 barX;
    s32 fillW;
    s32 rightX;
    s32 endX;
    s32 alpha;
    s32 texId;
    s32 margin;
    s32 innerW;

    tex = getTexTable(D_80089950);
    barW = tex->barW;
    barH = tex->barH;
    texW = tex->w;
    margin = 9;
    innerW = barW - 0x12;
    texH = tex->h;
    D_80085060[3] = (u8)(u32)(alpha0 * 192.0f);
    barX = (s32)(x + 150.0f);
    rightX = (barX + barW) - 1;
    fillW = (s32)((f32)margin + (((f32)(*slider->val - slider->min) / (f32)(slider->max - slider->min)) * (f32)innerW));
    endX = (s32)(x + (f32)slider->w);
    drawRectFill((s32)x, (s32)y, (s32)((f32)barX - x), slider->h, 5, 8, 0x1F, (alpha = (s32)(alpha0 * 192.0f)));
    drawRectFill(barX, (s32)y, barW, slider->h - barH, 5, 8, 0x1F, alpha);
    drawRectFill(rightX, (s32)y, endX - rightX, slider->h, 5, 8, 0x1F, alpha);
    x += 15.0f;
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (highlighted != 0) {
        setTextAlpha((u32)(alpha0 * 255.0f));
    } else {
        setTextAlpha((u32)(alpha0 * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(x, (y + (f32)slider->h) - 4.0f);
    drawText(getTextById(*slider->str));
    x = (f32)barX;
    y += (f32)(s32)(slider->h - barH);
    drawRectHorizontalGradient((s32)(x + 2.0f), (s32)(y + 6.0f), fillW, barH - 0xA, D_80084C28, D_80084C29, D_80084C2A, (s32)((f32)D_80084C2B * alpha0), D_80084C2C, D_80084C2D, D_80084C2E, (s32)((f32)D_80084C2F * alpha0));
    clearCachedRenderRefs();
    applyMaterialState(gHudMaterial, 1);
    texId = D_80089950;
    drawTexEntryTinted(texId + 6, x, y, 1.0f, 1.0f, D_80085060);
    drawTexEntry(texId, x + (f32)(s32)(fillW - (texW >> 1)), y + (f32)(s32)((barH >> 1) - (texH >> 1)), 1.0f, 1.0f);
}
