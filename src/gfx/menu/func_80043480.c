#include "common_local_source_940597838917.h"

extern s32 createEffectTimer(void);
extern void resetAnimTween(void *, s16);
extern void *slabAlloc(s32, void *);
extern s32 invokeSlabCallback;
extern s32 noopWidgetUpdate;
extern s32 func_80043528;

/* Allocates a 0x2C-byte widget from the slab, sets its vtable and default fields, and stores its id and owner. */ s32 createBasicWidget(s32 kind, s32 id, s32 owner) {
    void *widget;

    widget = slabAlloc(0x2C, &invokeSlabCallback);
    *(s32 *)((s8 *)widget + 0) = (s32)&noopWidgetUpdate;
    *(s32 *)((s8 *)widget + 4) = (s32)&func_80043528;
    *(s32 *)((s8 *)widget + 0xC) = createEffectTimer();
    *(s32 *)((s8 *)widget + 0x10) = 0;
    *(s32 *)((s8 *)widget + 0x14) = 0;
    *(s16 *)((s8 *)widget + 0x18) = 0;
    resetAnimTween(widget, 0);
    *(s32 *)((s8 *)widget + 8) = kind;
    *(s32 *)((s8 *)widget + 0x24) = id;
    *(s32 *)((s8 *)widget + 0x28) = owner;
    return (s32)widget;
}
