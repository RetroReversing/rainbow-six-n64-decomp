#include "common_local_source_940597839308.h"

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
extern s32 D_8008A188;
extern s32 D_8008A184;

/* Draws one option row at posX, posY: a highlight bar, the option label, and the current value's text; selected rows are drawn brighter. */ void drawOptionRow(Obj *optionRow, f32 posX, f32 posY, u8 selected, f32 fade) {
    Obj *row = optionRow;
    drawRectFill((s32)posX, (s32)posY, row->x, row->y, 5, 8, 0x1F, (s32)(fade * 192.0f));
    posX += 15.0f;
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (selected) {
        setTextAlpha((u8)(fade * 255.0f));
    } else {
        setTextAlpha((u8)(fade * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(posX, (posY + row->y) - 4.0f);
    drawText(getTextById(*row->ptr));
    setTextPos(posX + 140.0f, (posY + row->y) - 4.0f);
    switch (*row->val) {
    case 0:
        drawText(getTextById(D_8008A18C));
        break;
    case 1:
        drawText(getTextById(D_8008A188));
        break;
    case 2:
        drawText(getTextById(D_8008A184));
        break;
    }
}
