#include "common_local_source_940597839312.h"

typedef struct {
    u8 pad0[2];
    s16 yOff;
    s32 **label;
    u8 pad8[8];
    s16 *count;
} MenuItem;

void clearCachedRenderRefs(void);
void applyMaterialState(char *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(s32, s32, s32);
void drawText(s32);
void drawTableTexture(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 getTextById(s32);

extern s32 gHudFont;
extern char gHudMaterial[];
extern u8 gHudAlpha;
extern s32 D_80089968;
extern s32 D_8008996C;
extern s32 D_80089970;
extern s32 D_80089974;
extern s32 D_8008A1E8;
extern s32 D_8008A280;

/* Draws one menu row: a label on the left, a count on the right (in a
 * highlight or dim color), and the small icons, all faded by alpha. */
void drawMenuItem(MenuItem *arg0, f32 arg1, f32 arg2, u8 arg3, f32 arg4) {
    MenuItem *obj = arg0;
    arg1 += 10.0f;
    setFont(gHudFont);
    setTextColor(0xFF, 0xFF, 0xFF);
    if (arg3) {
        setTextAlpha((u8)(arg4 * 255.0f));
    } else {
        setTextAlpha((u8)(arg4 * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(arg1, (arg2 + (f32)obj->yOff) - 4.0f);
    drawText(getTextById(*obj->label));
    setTextPos(arg1 + 160.0f, (arg2 + (f32)obj->yOff) - 4.0f);
    drawText(getTextById((*obj->count > 0) ? D_8008A1E8 : D_8008A280));
    clearCachedRenderRefs();
    gHudAlpha = (u8)(arg4 * 255.0f);
    applyMaterialState(gHudMaterial, 1);
    drawTableTexture(D_80089970, 0, (s32)(arg1 + 125.0f), (s32)(arg2 - 4.0f), 0xF, 6, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    drawTableTexture(D_80089974, 0, (s32)(arg1 + 125.0f), (s32)(arg2 + 3.0f), 0xF, 6, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    drawTableTexture(D_80089968, 0, (s32)(arg1 + 300.0f), (s32)(arg2 - 3.0f), 0xA, 0xA, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    drawTableTexture(D_8008996C, 0, (s32)(arg1 + 316.0f), (s32)(arg2 - 3.0f), 0xA, 0xA, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
}
