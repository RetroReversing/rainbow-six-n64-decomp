#include "common_local_source_940597839310.h"

typedef struct {
    u8 pad0[0x10];
    s16 *id;
} Slot;

void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(char *);
s32 sprintf(char *, const char *, ...);

extern s32 gHudFont;
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;
extern char D_8008EBE0[];

/* Draws the slot's number (id + 1) at x, y in the label color. The text is drawn at full alpha when
 * highlight is set and at half alpha otherwise, scaled by alpha (0..1). */
void drawNumberLabel(Slot *slot, f32 x, f32 y, u8 highlight, f32 alpha) {
    char text[0x20];

    sprintf(text, D_8008EBE0, *slot->id + 1);
    setFont(gHudFont);
    setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
    if (highlight) {
        setTextAlpha((u8)(alpha * 255.0f));
    } else {
        setTextAlpha((u8)(alpha * 128.0f));
    }
    setTextStateAndScissor();
    setTextPos(x, y);
    drawText(text);
}
