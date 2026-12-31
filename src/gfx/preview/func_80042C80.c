#include "common.h"

extern s32 invokeSlabCallback;
extern s32 noopPreviewUpdate;
extern s32 drawRotatingPreview;
s32 createEffectTimer(void);
void resetAnimTween(void *, s16);
s16 *slabAlloc(s32, s32 *);

/* Allocates a rotatable object preview with its update and draw callbacks, the object index, and zeroed yaw, pitch and roll; uses name, or an empty name when it is NULL. */ s16 *createRotatingPreview(s16 *name, s32 objIndex) {
    s16 *preview;
    s16 *emptyName;

    preview = slabAlloc(0x34, &invokeSlabCallback);
    ((s32 *)preview)[0] = (s32)&noopPreviewUpdate;
    ((s32 *)preview)[1] = (s32)&drawRotatingPreview;
    ((s32 *)preview)[3] = createEffectTimer();
    ((s32 *)preview)[4] = 0;
    ((s32 *)preview)[5] = 0;
    ((s16 *)preview)[12] = 0;
    resetAnimTween(preview, 0);
    if (name != NULL) {
        ((s16 **)preview)[2] = name;
    } else {
        emptyName = slabAlloc(4, NULL);
        ((s16 **)preview)[2] = emptyName;
        *emptyName = 0;
        ((s16 *)((s16 **)preview)[2])[1] = 0;
    }
    ((s32 *)preview)[9] = objIndex;
    ((s32 *)preview)[10] = 0;
    ((s32 *)preview)[11] = 0;
    ((s32 *)preview)[12] = 0;
    return preview;
}
