#include "common_local_source_940597838905.h"

extern s32 invokeSlabCallback;
extern s32 releaseKitSlotTexture;
extern s32 drawKitSlot;
void *createEffectTimer(void);
void resetAnimTween(void *, s16);
s32 acquireTexture(s32);
void skipKitSlotEntries(void *, s32);
void *slabAlloc(s32, void *);

typedef struct {
    void *f0;
    void *f4;
    u16 *f8;
    void *fC;
    s32 f10;
    s32 f14;
    s16 f18;
    s16 f1A;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    u16 *f2C;
} Obj;

/* Allocates a kit slot for the given texture. Uses the caller's coords buffer, or makes its own copy seeded from the slot's default coords. */ Obj *createKitSlot(u16 *coords, s32 textureId) {
    Obj *slot;
    u16 *ownCoords;

    slot = slabAlloc(0x30, &invokeSlabCallback);
    slot->f0 = &releaseKitSlotTexture;
    slot->f4 = &drawKitSlot;
    slot->fC = createEffectTimer();
    slot->f10 = 0;
    slot->f14 = 0;
    slot->f18 = 0;
    resetAnimTween(slot, 0);
    slot->f24 = textureId;
    slot->f28 = acquireTexture(textureId);
    skipKitSlotEntries(slot, 0);
    if (coords != NULL) {
        slot->f8 = coords;
    } else {
        ownCoords = slabAlloc(4, NULL);
        slot->f8 = ownCoords;
        ownCoords[0] = slot->f2C[1];
        slot->f8[1] = slot->f2C[2];
    }
    return slot;
}
