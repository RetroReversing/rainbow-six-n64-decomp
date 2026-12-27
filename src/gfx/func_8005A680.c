#include "common_local_source_940597839306.h"

typedef struct {
    u8 pad0[2];
    s16 y;
    s32 *ptr;
} Obj;

void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(char *);
char *getTextById(s32);

extern s32 gHudFont;
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;

/* Draws the localized text for a label at (textX + 15, rowY + label->y - 4) in the label color, at full or half alpha scaled by alpha. */ /* Draws the localized text for a label at (textX + 15, rowY - 4) in the label color, at full or half alpha scaled by alpha. */ void drawLocalizedLabel(Obj *label, f32 textX, f32 rowY, u8 fullAlpha, f32 alpha) {
    Obj *row = label;
    textX += 15.0f;
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (fullAlpha) {
        setTextAlpha((u8)(alpha * 255.0f));
    } else {
        setTextAlpha((u8)(alpha * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(textX, (rowY + row->y) - 4.0f);
    drawText(getTextById(*row->ptr));
}
