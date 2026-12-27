#include "common_local_source_940597838053.h"

typedef struct {
    char *label;
    s32 *val;
    s32 min;
    s32 max;
} MenuItem;

void setFont(s32);
void setTextPos(f32, f32);
void spriteSetScale(f32, f32);
void drawText(char *);
s32 sprintf(char *, const char *, ...);
extern s32 menuSelection;
extern s32 menuFont;
extern char menuSelectedFmt[];
extern char menuItemFmt[];
typedef struct {
    u16 held;
    u16 pad2[3];
    u16 pressed;
} Pad;

typedef struct {
    u8 pad0[0x3108];
    Pad *pad;
} GfxCtx;

extern GfxCtx D_800E2FB0;
extern int menuRepeatFrames;


/* Draws the options menu and handles pad input: moves the selection, adjusts the selected value (faster while the modifier is held) and clamps it to its range. */ void updateOptionsMenu(MenuItem *items) {
    char sp10[0x80];
    s32 stepSize;
    s32 count;
    MenuItem *item;

    setFont(menuFont);
    spriteSetScale(1.0f, 1.0f);
    count = 0;
    item = items;
    setTextPos(32.0f, 32.0f);
    while (1) {
        s32 *val = item->val;
        if (val == NULL) {
            break;
        }
        if (count == menuSelection) {
            sprintf(sp10, menuSelectedFmt, item->label, *val);
        } else {
            sprintf(sp10, menuItemFmt, item->label, *val);
        }
        item++;
        drawText(sp10);
        count++;
    }
    count--;
    if (D_800E2FB0.pad->held & 0x10) {
        stepSize = (items[menuSelection].max - items[menuSelection].min) / 100;
    } else {
        stepSize = 1;
    }
    if (D_800E2FB0.pad->held & 0x300) {
        menuRepeatFrames++;
    } else {
        menuRepeatFrames = 0;
    }
    if (D_800E2FB0.pad->pressed & 0x800) {
        menuSelection--;
    }
    if (D_800E2FB0.pad->pressed & 0x400) {
        menuSelection++;
    }
    if (menuSelection > count) {
        menuSelection = count;
    }
    if (menuSelection < 0) {
        menuSelection = 0;
    }
    if ((D_800E2FB0.pad->pressed & 0x200) || ((D_800E2FB0.pad->held & 0x200) && (menuRepeatFrames >= 16))) {
        *items[menuSelection].val -= stepSize;
    }
    if ((D_800E2FB0.pad->pressed & 0x100) || ((D_800E2FB0.pad->held & 0x100) && (menuRepeatFrames >= 16))) {
        *items[menuSelection].val += stepSize;
    }
    if (*items[menuSelection].val > items[menuSelection].max) {
        *items[menuSelection].val = items[menuSelection].max;
    }
    if (*items[menuSelection].val < items[menuSelection].min) {
        *items[menuSelection].val = items[menuSelection].min;
    }
}
