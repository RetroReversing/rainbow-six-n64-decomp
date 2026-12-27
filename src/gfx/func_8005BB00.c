#include "common_local_source_940597839313.h"

typedef struct {
    u8 pad0[0xF];
    u8 h;
} SpriteInfo;

typedef struct {
    u8 pad0[4];
    s32 *m4;
    u8 pad8[8];
    s16 *m10;
} Obj;

void clearCachedRenderRefs(void);
void drawTexEntry(s32, f32, f32, f32, f32);
void applyMaterialState(void *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(s32);
void getTextEndPos(s32, f32 *, f32 *);
SpriteInfo *getTexTable(s32);
u8 isItemChanged(Obj *);
s32 getTextById(s32);

extern s32 gHudFont;
extern u8 gHudMaterial[];
extern u8 gHudAlpha;
extern s32 *D_80085068[];
extern s32 *D_8008507C[];
extern s32 *D_80085090[];
extern s32 *D_8008509C[];
extern s32 D_8008993C;
extern s32 D_8008A118;
extern s32 D_8008A11C;
extern s32 D_8008A120;
extern s32 D_8008A124;

/* Draws one HUD info row for obj at (rowX, rowY): an icon, the object's name centred to its
   right (yellow while isItemChanged reports it), and a secondary line below the name chosen by
   the object's type and sub-index. Everything is drawn at alpha (0..1). reserved is unused. */
void drawObjInfoRow(Obj *obj, f32 rowX, f32 rowY, s32 reserved, f32 alpha) {
    f32 textW = 0.0f;
    f32 textH = 0.0f;
    s32 iconH;
    s32 *subLabelId;
    f32 halfW;

    iconH = getTexTable(D_8008993C)->h;
    clearCachedRenderRefs();
    gHudAlpha = (u8)(alpha * 255.0f);
    applyMaterialState(gHudMaterial, 1);
    drawTexEntry(D_8008993C, rowX, rowY, 1.0f, 1.0f);
    setFont(gHudFont);
    setTextColor(0xFF, 0xFF, 0xFF);
    setTextAlpha((u8)(alpha * 255.0f));
    setTextStateAndScissor();
    rowX += 45.0f;
    setTextPos(rowX, rowY);
    getTextEndPos(getTextById(*obj->m4), &textW, &textH);
    halfW = (textW - rowX) / 2.0f;
    setTextPos(rowX - halfW, rowY);
    drawText(getTextById(*obj->m4));
    if (isItemChanged(obj)) {
        setTextColor(0xFF, 0xFF, 0);
    } else {
        setTextColor(0xFF, 0xFF, 0xFF);
    }
    setTextAlpha((u8)(alpha * 255.0f));
    setTextStateAndScissor();
    if (*obj->m4 == D_8008A124) {
        subLabelId = D_80085068[*obj->m10];
    } else if (*obj->m4 == D_8008A120) {
        subLabelId = D_8008507C[*obj->m10];
    } else if (*obj->m4 == D_8008A11C) {
        subLabelId = D_80085090[*obj->m10];
    } else if (*obj->m4 == D_8008A118) {
        subLabelId = D_8008509C[*obj->m10];
    } else {
        return;
    }
    rowY += iconH - 4;
    setTextPos(rowX, rowY);
    getTextEndPos(getTextById(*subLabelId), &textW, &textH);
    halfW = (textW - rowX) / 2.0f;
    setTextPos(rowX - halfW, rowY);
    drawText(getTextById(*subLabelId));
}
