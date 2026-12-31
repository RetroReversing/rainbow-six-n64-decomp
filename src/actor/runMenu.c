#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    u16 min;
    s16 max;
    u16 step;
    u8 padE[2];
    s16 *val;
    u8 pad14[2];
    u8 sound;
    u8 pad17;
    u8 wrap;
} Slider;

typedef struct Menu {
    u8 pad0[4];
    u8 ok;
    u8 cancel;
    u8 other;
    u8 pad7;
    u16 okMask;
    u16 cancelMask;
    u16 otherMask;
    u16 upMask;
    u16 downMask;
    u16 leftMask;
    u16 rightMask;
    u8 openSound;
    u8 pad17;
    Slider **items;
    s16 sel;
    u8 pad1E[0xF];
    u8 done;
    u8 pad2E[2];
    struct Menu *next;
} Menu;

typedef struct {
    u16 held;
    u8 pad2[4];
    u16 heldStick;
    u16 pressed;
    u16 pressedStick;
} Pad;

typedef struct {
    s32 stride;
    u8 pad4[4];
    u8 *buf;
    s32 width;
    u8 pad10[4];
    s32 height;
    u8 pad18[0x10];
    s32 frameIndex;
} FbInfo;

extern void sweepStaleAssets(s32);
extern void yieldCurrentTask(s32);
extern void saveScreenshotBmp(u16 *, s32, s32);
extern void pollPads(void);
extern s32 playSound(s32);
extern void menuSelectPrev(Menu *);
extern void menuSelectNext(Menu *);
extern void sliderIncrement(Slider *, u8);
extern void sliderDecrement(Slider *, u8);
extern void initMenu(Menu *);

extern Menu *gCurMenu;
extern s32 gMenuPlayer;
extern s16 gSlotPool;
extern FbInfo gDisp;
extern Pad *gPadState[4];

/* Runs a chain of menus until one is cancelled or finishes: handles cursor
 * movement, slider left/right, OK/cancel, and F10 screenshots. Returns the
 * cancel flag of the last menu. player == -1 means any pad may drive the menu. */
/* Runs a chain of menus until one is cancelled or finishes: handles cursor, slider left/right and OK/cancel, and a debug screenshot button. Returns the cancel flag of the last menu; player == -1 means any pad may drive the menu. */ u8 runMenu(Menu *menu, s32 player) {
    u16 pressed;
    u16 held;
    s32 i;
    Slider *slider;

    sweepStaleAssets(1);
    do {
        initMenu(menu);
        pollPads();
        gCurMenu = menu;
        gMenuPlayer = player;
        if (menu->openSound != 0) {
            playSound(0x87);
        }
        while (!menu->done) {
            yieldCurrentTask(1);
            if (gPadState[3]->pressed & 0x8000) {
                saveScreenshotBmp((u16 *)(gDisp.buf + gDisp.frameIndex * gDisp.stride), gDisp.width, gDisp.height);
            }
            if (player == -1) {
                held = 0;
                pressed = 0;
                for (i = 0; i < gSlotPool; i++) {
                    pressed |= gPadState[i]->pressed | gPadState[i]->pressedStick;
                    held |= gPadState[i]->held | gPadState[i]->heldStick;
                }
            } else {
                pressed = gPadState[player]->pressed | gPadState[player]->pressedStick;
                held = gPadState[player]->held | gPadState[player]->heldStick;
            }
            if (pressed & menu->okMask) {
                menu->ok = 1;
            } else if (pressed & menu->cancelMask) {
                menu->cancel = 1;
            } else if (pressed & menu->upMask) {
                menuSelectPrev(menu);
            } else if (pressed & menu->downMask) {
                menuSelectNext(menu);
            } else if (menu->leftMask & (pressed | held)) {
                slider = menu->items[menu->sel];
                if (slider->val != NULL && (!slider->wrap || (pressed & menu->leftMask))) {
                    sliderDecrement(slider, 1);
                }
            } else if (menu->rightMask & (pressed | held)) {
                slider = menu->items[menu->sel];
                if (slider->val != NULL && (!slider->wrap || (pressed & menu->rightMask))) {
                    sliderIncrement(slider, 1);
                }
            } else if (pressed) {
                menu->other = 1;
                menu->otherMask = pressed;
            }
        }
        pollPads();
        gCurMenu = NULL;
        gMenuPlayer = -1;
        if (menu->next != NULL) {
            menu = menu->next;
        } else {
            break;
        }
    } while (1);
    return menu->cancel;
}

