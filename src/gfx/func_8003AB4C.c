#include "common_local_source_940597838776.h"

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Item;

typedef struct {
    u8 pad0[0x2C0];
    s32 state;
    u8 pad2C4[0x4A0];
    s32 slot;
    u8 pad768[0x10];
    s32 m778;
    u8 pad77C[0x178];
    Item items[3];
    u8 pad918[0x4];
    s32 idx;
    u8 pad920[0x4];
    f32 timer;
    u8 pad928[0x10];
    s32 m938;
} Obj;

s32 queueEffect(void *, s32, f32, s32);
s32 setObjPartAnim(void *, s32, s32);
s32 getObjPart2AnimKey(void *);
s32 setObjPart2Anim(void *, s32);
s32 noopPartAnimHook(void *);
s32 getItemBounceFlag(s32);
s32 updateSlotBest(s32, void *);
s32 initHudBar(s32, s32);
s32 setHudBarValue(s32, f32);

extern s32 D_8008A17C;
extern s32 gBounceEffectType;
extern f32 gFrameTime;
/* Runs a one-second item bounce: starts the HUD bar and effect, fills the bar over 60 frames, then clears the busy flags and returns 1 when finished. */ s32 updateItemBounceSequence(Obj *obj) {
    s32 effectId;
    s32 slot;
    s32 idx;

    slot = obj->slot;
    idx = slot - 1;

    switch (obj->state) {
    case 0:
        if (slot != 0) {
            initHudBar(idx, D_8008A17C);
            obj->m778 = 1;
        }
        setObjPartAnim(obj, 2, 0x43010);
        obj->m938 = getObjPart2AnimKey(obj);
        noopPartAnimHook(obj);
        effectId = getItemBounceFlag(obj->items[obj->idx].m0);
        if (effectId != 0) {
            queueEffect(obj, gBounceEffectType, 0.0f, effectId);
        }
        obj->state = 1;
    case 1:
        obj->timer += gFrameTime;
        if (obj->slot != 0) {
            setHudBarValue(idx, obj->timer / 60.0f);
        }
        if (obj->timer < 60.0f) {
            return 0;
        }
        obj->state = 2;
    case 2:
        setObjPart2Anim(obj, obj->m938);
        updateSlotBest(obj->items[obj->idx].m0, obj);
        if (obj->slot != 0) {
            setHudBarValue(idx, 1.0f);
        }
        obj->m778 = 0;
        obj->state = 0;
        return 1;
    default:
        obj->state = 0;
        return 0;
    }
}
