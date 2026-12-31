#include "common.h"

void *createEffectTimer(void);
void resetAnimTween(void *, s16);
s16 *slabAlloc(s32, void *);
s32 setTextFontEntry(void *, s32);
extern s32 invokeSlabCallback;
extern s32 emptyTextWidgetUpdate;
extern s32 drawTextWidget;

/* Allocates a text widget from the slab, sets its draw callbacks and stores the text (or a new empty string if none) */ s16 *createTextWidget(s16 *text, s32 arg1, s32 arg2, s32 arg3) {
    s16 *widget;
    s16 *emptyText;

    widget = slabAlloc(0x38, &invokeSlabCallback);
    *(s32 *)((u8 *)widget + 0x0) = (s32)&emptyTextWidgetUpdate;
    *(s32 *)((u8 *)widget + 0x4) = (s32)&drawTextWidget;
    *(s32 *)((u8 *)widget + 0xC) = (s32)createEffectTimer();
    *(s32 *)((u8 *)widget + 0x10) = 0;
    *(s32 *)((u8 *)widget + 0x14) = 0;
    *(s16 *)((u8 *)widget + 0x18) = 0;
    resetAnimTween(widget, 0);
    *(s32 *)((u8 *)widget + 0x24) = arg1;
    *(s32 *)((u8 *)widget + 0x2C) = arg3;
    *(s32 *)((u8 *)widget + 0x30) = 0;
    setTextFontEntry(widget, arg2);
    if (text != NULL) {
        *(s16 **)((u8 *)widget + 0x8) = text;
    } else {
        emptyText = slabAlloc(4, NULL);
        *(s16 **)((u8 *)widget + 0x8) = emptyText;
        *emptyText = 0;
        (*(s16 **)((u8 *)widget + 0x8))[1] = 0;
    }
    return widget;
}
