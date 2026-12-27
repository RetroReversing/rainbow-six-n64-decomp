#include "common_local_source_940597839307.h"

typedef struct {
    s16 x;
    s16 y;
    s32 *ptr;
    u8 pad8[8];
    s16 *val;
} Obj;

void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(char *);
void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
char *getTextById(s32);

extern s32 gHudFont;
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;
extern s32 D_8008A18C;
extern s32 D_8008A190;

/* Draws one value row (a label and an on/off style value text) at posX, posY, with a highlight bar behind it. Selected rows are drawn brighter. */
void drawValueRow(Obj *row, f32 posX, f32 posY, u8 selected, f32 fade) {
    Obj *obj = row;
    s32 textId;
    drawRectFill((s32)posX, (s32)posY, obj->x, obj->y, 5, 8, 0x1F, (s32)(fade * 192.0f));
    posX += 15.0f;
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (selected) {
        setTextAlpha((u8)(fade * 255.0f));
    } else {
        setTextAlpha((u8)(fade * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(posX, (posY + obj->y) - 4.0f);
    drawText(getTextById(*obj->ptr));
    setTextPos(posX + 140.0f, (posY + obj->y) - 4.0f);
    if (*obj->val == 0) {
        textId = D_8008A18C;
    } else {
        textId = D_8008A190;
    }
    drawText(getTextById(textId));
}
