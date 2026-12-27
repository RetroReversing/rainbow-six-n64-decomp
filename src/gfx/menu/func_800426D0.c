#include "common_local_source_940597838902.h"

extern void *slabAlloc(s32, void *);
extern void osAssertFail(void *, void *, s32);
extern s32 createEffectTimer(void);
extern void resetAnimTween(void *, s16);
extern s32 D_8008C524;
extern s32 D_8008C528;
extern s32 invokeSlabCallback;
extern s32 func_80042778;
extern s32 drawBorderRect;

/* Allocates a 0x28-byte ui_rect object from the slab, sets its callbacks and zeroes its state. ownerId must be nonzero. */ void *uiRectCreate(s32 ownerId) {
    s32 *obj;

    obj = slabAlloc(0x28, &invokeSlabCallback);
    ((s32 *)obj)[0] = (s32)&func_80042778;
    ((s32 *)obj)[1] = (s32)&drawBorderRect;
    ((s32 *)obj)[3] = createEffectTimer();
    ((s32 *)obj)[4] = 0;
    ((s32 *)obj)[5] = 0;
    *(s16 *)((u8 *)obj + 0x18) = 0;
    resetAnimTween(obj, 0);
    if (ownerId == 0) {
        osAssertFail(&D_8008C524, &D_8008C528, 0x13);
    }
    ((s32 *)obj)[2] = ownerId;
    *(s16 *)((u8 *)obj + 0x24) = 0;
    *(s16 *)((u8 *)obj + 0x26) = 0;
    return obj;
}
