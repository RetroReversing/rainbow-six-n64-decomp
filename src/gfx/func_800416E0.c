#include "common.h"

s32 createEffectTimer(void);
void *slabAlloc(s32, void *);
s32 resetTimedEffect(void *, s32);
extern s32 releaseTimedEffect;

/* Allocates a 0x34-byte effect from the slab and fills in its fields, then resets its state through resetTimedEffect. Its meaning is inferred from the callers. */ void *createTimedEffect(f32 duration, s32 type, s32 param, s32 flags) {
    void *fx;

    fx = slabAlloc(0x34, &releaseTimedEffect);
    *(s32 *)((s8 *)fx + 0x0) = 0;
    *(s32 *)((s8 *)fx + 0x4) = 0;
    *(s32 *)((s8 *)fx + 0xC) = createEffectTimer();
    *(s32 *)((s8 *)fx + 0x10) = 0;
    *(f32 *)((s8 *)fx + 0x14) = duration;
    *(s16 *)((s8 *)fx + 0x18) = type;
    *(s32 *)((s8 *)fx + 0x8) = 0;
    *(s32 *)((s8 *)fx + 0x24) = param;
    *(s32 *)((s8 *)fx + 0x28) = flags;
    *(s32 *)((s8 *)fx + 0x30) = 0;
    resetTimedEffect(fx, 0);
    return fx;
}
