#include "common_local_source_940597838777.h"

typedef struct {
    u8 pad0[0x110];
    s32 f110;
    u8 pad114[0x1AC];
    s32 state;
    u8 pad2C4[0x4A0];
    s32 slot;
    u8 pad768[0x10];
    s32 f778;
    u8 pad77C[0x1A8];
    f32 progress;
    u8 pad928[0x10];
    s32 f938;
} Obj;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} GameData;

s32 playSound(s32);
void func_8000E33C(void);
s32 func_8001990C(s32, s32);
s32 setObjPartAnim(Obj *, s16, s32);
s32 *findObjectiveTarget(Obj *);
s32 toggleSlotFlag(Obj *);
void func_80033180(Obj *, s32);
void func_80033290(Obj *);
void func_80033460(Obj *);
s32 func_80039B38(Obj *);
void blinkObjectiveTarget(Obj *);
void initHudBar(s32, s32);
void setHudBarValue(s32, f32);
void func_80058EFC(s32);

extern s32 D_80083F24;
extern s32 D_8008A170;
extern s32 D_8008A174;
extern s32 D_8008A178;
extern GameData gWorld;

/* Advances one objective's progress bar through its states; returns 1 once it has finished and 0 while it is still running. */ s32 stepObjectiveProgress(Obj *obj, s32 buttonHeld) {
    s32 *flags;
    f32 stepRate;
    s32 slotIndex;

    slotIndex = obj->slot - 1;
    switch (obj->state) {
        case 0:
            flags = findObjectiveTarget(obj);
            if (flags == NULL || (*flags & 0x40)) {
                return 1;
            }
            obj->f938 = toggleSlotFlag(obj);
            func_80033290(obj);
            func_80033460(obj);
            if ((*flags & 0x200) && D_80083F24 == 0) {
                setObjPartAnim(obj, 2, 0x40015);
                obj->state = 1;
                if (obj->slot != 0) {
                    initHudBar(slotIndex, D_8008A178);
                    obj->f778 = 1;
                }
                playSound(0x4A);
                return 0;
            }
            setObjPartAnim(obj, 2, 0x42014);
            obj->state = 2;
            if (obj->slot != 0) {
                initHudBar(slotIndex, (*flags & 4) ? D_8008A174 : D_8008A170);
                obj->f778 = 1;
            }
            break;
        case 2:
            obj->progress += gWorld.dt;
            if (obj->slot != 0) {
                setHudBarValue(slotIndex, obj->progress / 7.5f);
            }
            if (!(obj->progress < 7.5f)) {
                obj->state = 3;
            }
            break;
        case 1:
            if (buttonHeld == 0) {
                if (obj->slot != 0) {
                    func_80058EFC(slotIndex);
                }
                return 1;
            }
            if (func_8001990C(5, 0x64) != 0) {
                playSound(0x4A);
            }
            stepRate = 0.8f;
            if (func_80039B38(obj) != 0) {
                stepRate = 1.28f;
            }
            stepRate *= gWorld.dt;
            obj->progress += stepRate;
            if (obj->slot != 0) {
                setHudBarValue(slotIndex, obj->progress / 180.0f);
            }
            if (!(obj->progress < 180.0f)) {
                obj->state = 3;
            }
            break;
        case 3:
            func_8000E33C();
            func_80033180(obj, obj->f938);
            obj->f110 = 0;
            blinkObjectiveTarget(obj);
            if (obj->slot != 0) {
                setHudBarValue(slotIndex, 1.0f);
            }
            obj->f778 = 0;
            obj->state = 0;
            return 1;
        default:
            obj->state = 0;
            break;
    }
    return 0;
}
