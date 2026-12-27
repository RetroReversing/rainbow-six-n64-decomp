#include "common_local_source_940597839311.h"

typedef struct {
    s16 x;
    s16 y;
    s32 *ptr;
    u8 pad8[8];
    s16 *val;
} Obj;

void clearCachedRenderRefs(void);
void drawTexEntryTinted(s32, f32, f32, f32, f32, u8 *);
void applyMaterialState(u8 *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(char *);
void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
char *getTextById(s32);

extern s32 gHudFont;
extern u8 gHudMaterial[];
extern u8 toggleColorSelected[4];
extern u8 toggleColorDim[4];
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;
extern s32 D_80089950;

/* Draws one on/off option row at (x, y): a background bar, the localized label, and two toggle icons with the selected one highlighted. */ void drawToggleRow(Obj *row, f32 arg1, f32 arg2, u8 active, f32 alpha) {
    Obj *rowData = row;
    u8 *colorLeft;
    u8 *colorRight;
    s32 spriteId;
    toggleColorSelected[3] = (u8)(alpha * 255.0f);
    toggleColorDim[3] = (u8)(alpha * 192.0f);
    colorLeft = toggleColorDim;
    if (*rowData->val == 0) {
        colorLeft = toggleColorSelected;
    }
    colorRight = toggleColorDim;
    if (*rowData->val == 1) {
        colorRight = toggleColorSelected;
    }
    drawRectFill((s32)arg1, (s32)arg2, rowData->x, rowData->y, 5, 8, 0x1F, (s32)(alpha * 192.0f));
    arg1 += 15.0f;
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (active) {
        setTextAlpha((u8)(alpha * 255.0f));
    } else {
        setTextAlpha((u8)(alpha * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(arg1, (arg2 + rowData->y) - 8.0f);
    drawText(getTextById(*rowData->ptr));
    clearCachedRenderRefs();
    applyMaterialState(gHudMaterial, 1);
    arg1 += 135.0f;
    arg2 += 4.0f;
    spriteId = D_80089950;
    drawTexEntryTinted(spriteId + 4, arg1, arg2, 1.0f, 1.0f, colorLeft);
    arg1 += 70.0f;
    drawTexEntryTinted(spriteId + 5, arg1, arg2, 1.0f, 1.0f, colorRight);
}
