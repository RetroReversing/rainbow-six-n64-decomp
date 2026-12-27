#include "common_local_source_940597839072.h"

extern void *createEffectTimer(void);
extern void resetAnimTween(void *, s16);
extern void *slabAlloc(s32, void *);
extern s32 initSlotBuffer(s32, s32, s32, s32);
extern s32 invokeSlabCallback;
extern s32 freeMatchSlotHeapBlock;
extern s32 drawMatchPathNodes;

/* Allocates a match slot from the slab, wires its callbacks, and sets up its 0x2000-byte heap buffer on the owner. */ s32 createMatchSlot(s32 heapOwner, s32 ownerId, void *owner) {
    void *slot;

    slot = slabAlloc(0x2C, &invokeSlabCallback);
    *(s32 *)((s8 *)slot + 0) = (s32)&freeMatchSlotHeapBlock;
    *(s32 *)((s8 *)slot + 4) = (s32)&drawMatchPathNodes;
    *(void **)((s8 *)slot + 0xC) = createEffectTimer();
    *(s32 *)((s8 *)slot + 0x10) = 0;
    *(s32 *)((s8 *)slot + 0x14) = 0;
    *(s16 *)((s8 *)slot + 0x18) = 0;
    resetAnimTween(slot, 0);
    *(s32 *)((s8 *)slot + 8) = ownerId;
    *(void **)((s8 *)slot + 0x28) = owner;
    *(s32 *)((s8 *)slot + 0x24) = heapOwner;
    initSlotBuffer(heapOwner, *(s32 *)((s8 *)owner + 0x24), 0, 1);
    return (s32)slot;
}
