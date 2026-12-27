#include "common_local_source_940597838775.h"

typedef struct {
    u8 pad0[0x2C0];
    u32 state;
    u8 pad2C4[0x4A0];
    s32 anim;
    u8 pad768[0xC];
    f32 f774;
    s32 flag778;
    u8 pad77C[0x1A8];
    f32 timer;
} Obj;

s32 isCurrentSlotIdle(Obj *);
void setObjPartPairAnim(Obj *, s32);
void updateWeaponSlot(Obj *, s32);
void initHudBar(s32, s32);
void setHudBarValue(s32, f32);
extern s32 D_8008A164;
extern s32 D_8008A168;
extern s32 D_8008A16C;
extern f32 gFrameTime;

/* Runs the HUD bar sequence for an actor: state 1 fills the bar over 90 frames while arg1 is set, state 3 starts the end anim, state 4 empties it over 34 frames, and the rest clears the flags. Returns 0 while running, -1 when it ends, 1 when it is done and resets. */
s32 updateHudBarSequence(Obj *obj, s32 arg1) {
    s32 idx = obj->anim - 1;

    switch (obj->state) {
    case 0:
        if (obj->anim == 0) {
            obj->state = 3;
            obj->f774 = 0.5f;
            return 0;
        }
        initHudBar(idx, D_8008A16C);
        obj->flag778 = 1;
        obj->state = 1;
    case 1:
        if (arg1 != 0) {
            f32 t;
            obj->timer += gFrameTime;
            t = obj->timer / 90.0f;
            t = (t >= 1.0f) ? 0.99f : t;
            if (obj->anim != 0) {
                setHudBarValue(idx, t);
            }
            if (obj->timer < 90.0f) {
                return 0;
            }
            obj->state = 2;
        } else {
            obj->state = 3;
        }
        obj->f774 = obj->timer / 90.0f;
        return 0;
    case 2:
        if (arg1 != 0) {
            return 0;
        }
        obj->state = 3;
    case 3:
        if (obj->anim != 0) {
            setHudBarValue(idx, 1.0f);
        }
        obj->flag778 = 0;
        if (obj->anim != 0) {
            if (isCurrentSlotIdle(obj) != 0) {
                initHudBar(idx, D_8008A168);
                setObjPartPairAnim(obj, 0x42012);
            } else {
                initHudBar(idx, D_8008A164);
                setObjPartPairAnim(obj, 0x42013);
            }
            obj->flag778 = 1;
        }
        obj->timer = 0.0f;
        obj->state = 4;
    case 4:
        obj->timer += gFrameTime;
        if (obj->anim != 0) {
            setHudBarValue(idx, obj->timer / 34.0);
        }
        if (obj->timer < 34.0) {
            return 0;
        }
        obj->state = 5;
    case 5:
        updateWeaponSlot(obj, 1);
        if (obj->anim != 0) {
            setHudBarValue(idx, 1.0f);
        }
        obj->flag778 = 0;
        obj->state = 6;
        return -1;
    case 6:
        obj->state = 0;
        return 1;
    default:
        obj->state = 0;
        return 0;
    }
}
