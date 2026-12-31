#include "common.h"

s32 createEffectTimer(void);
void resetAnimTween(void *, s16);
void nodeListAppend(void *, void *);
void *getSelectionLink(s32);
void *slabAlloc(s32, void *);
extern void invokeSlabCallback(void);
extern void emptyAttachedWidgetUpdate(void);
extern void retargetAttachedWidget(void);

/* Allocates a widget, finds the object with the given id and attaches the widget to it; linkOwnerFlag also copies the object's field 8 into owner */ void *createAttachedWidget(s32 id, void *owner, u8 linkOwnerFlag) {
    void *widget;

    widget = slabAlloc(0x34, &invokeSlabCallback);
    *(void **)widget = &emptyAttachedWidgetUpdate;
    *(void **)((u8 *)widget + 4) = &retargetAttachedWidget;
    *(s32 *)((u8 *)widget + 0xC) = createEffectTimer();
    *(s32 *)((u8 *)widget + 0x10) = 0;
    *(s32 *)((u8 *)widget + 0x14) = 0;
    *(s16 *)((u8 *)widget + 0x18) = 0;
    resetAnimTween(widget, 0);
    *(s32 *)((u8 *)widget + 8) = 0;
    *(s32 *)((u8 *)widget + 0x24) = id;
    *(void **)((u8 *)widget + 0x28) = owner;
    *(void **)((u8 *)widget + 0x2C) = getSelectionLink(id);
    *(u8 *)((u8 *)widget + 0x30) = linkOwnerFlag;
    if (*(void **)((u8 *)widget + 0x2C) != NULL) {
        nodeListAppend(*(void **)((u8 *)widget + 0x2C), widget);
        if (*(u8 *)((u8 *)widget + 0x30) != 0) {
            *(s32 *)((u8 *)*(void **)((u8 *)widget + 0x28) + 8) = *(s32 *)((u8 *)*(void **)((u8 *)widget + 0x2C) + 8);
        }
    }
    return widget;
}
