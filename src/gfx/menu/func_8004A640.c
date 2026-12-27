#include "common_local_source_940597839072.h"

extern void *createEffectTimer(void);
extern void func_800425E8(void *, s16);
extern void *slabAlloc(s32, void *);
extern s32 initSlotBuffer(s32, s32, s32, s32);
extern s32 func_8004232C;
extern s32 func_8004A73C;
extern s32 func_8004A760;

/* Allocates a match slot from the slab, wires its callbacks, and sets up its 0x2000-byte heap buffer on the owner. */ s32 createMatchSlot(s32 heapOwner, s32 ownerId, void *owner) {
    void *slot;

    slot = slabAlloc(0x2C, &func_8004232C);
    *(s32 *)((s8 *)slot + 0) = (s32)&func_8004A73C;
    *(s32 *)((s8 *)slot + 4) = (s32)&func_8004A760;
    *(void **)((s8 *)slot + 0xC) = createEffectTimer();
    *(s32 *)((s8 *)slot + 0x10) = 0;
    *(s32 *)((s8 *)slot + 0x14) = 0;
    *(s16 *)((s8 *)slot + 0x18) = 0;
    func_800425E8(slot, 0);
    *(s32 *)((s8 *)slot + 8) = ownerId;
    *(void **)((s8 *)slot + 0x28) = owner;
    *(s32 *)((s8 *)slot + 0x24) = heapOwner;
    initSlotBuffer(heapOwner, *(s32 *)((s8 *)owner + 0x24), 0, 1);
    return (s32)slot;
}
