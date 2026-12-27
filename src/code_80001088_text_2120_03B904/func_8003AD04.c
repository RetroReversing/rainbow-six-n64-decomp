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

s32 func_8000CC60(s32);
void func_8000E33C(void);
s32 func_8001990C(s32, s32);
s32 func_80019B90(Obj *, s16, s32);
s32 *func_8002498C(Obj *);
s32 toggleSlotFlag(Obj *);
void func_80033180(Obj *, s32);
void func_80033290(Obj *);
void func_80033460(Obj *);
s32 func_80039B38(Obj *);
void func_8003B58C(Obj *);
void func_80058C04(s32, s32);
void func_80058E80(s32, f32);
void func_80058EFC(s32);

extern s32 D_80083F24;
extern s32 D_8008A170;
extern s32 D_8008A174;
extern s32 D_8008A178;
extern GameData D_800E2FB0;

s32 func_8003AD04(Obj *arg0, s32 arg1) {
    s32 *p;
    f32 rate;
    s32 idx;

    idx = arg0->slot - 1;
    switch (arg0->state) {
        case 0:
            p = func_8002498C(arg0);
            if (p == NULL || (*p & 0x40)) {
                return 1;
            }
            arg0->f938 = toggleSlotFlag(arg0);
            func_80033290(arg0);
            func_80033460(arg0);
            if ((*p & 0x200) && D_80083F24 == 0) {
                func_80019B90(arg0, 2, 0x40015);
                arg0->state = 1;
                if (arg0->slot != 0) {
                    func_80058C04(idx, D_8008A178);
                    arg0->f778 = 1;
                }
                func_8000CC60(0x4A);
                return 0;
            }
            func_80019B90(arg0, 2, 0x42014);
            arg0->state = 2;
            if (arg0->slot != 0) {
                func_80058C04(idx, (*p & 4) ? D_8008A174 : D_8008A170);
                arg0->f778 = 1;
            }
            break;
        case 2:
            arg0->progress += D_800E2FB0.dt;
            if (arg0->slot != 0) {
                func_80058E80(idx, arg0->progress / 7.5f);
            }
            if (!(arg0->progress < 7.5f)) {
                arg0->state = 3;
            }
            break;
        case 1:
            if (arg1 == 0) {
                if (arg0->slot != 0) {
                    func_80058EFC(idx);
                }
                return 1;
            }
            if (func_8001990C(5, 0x64) != 0) {
                func_8000CC60(0x4A);
            }
            rate = 0.8f;
            if (func_80039B38(arg0) != 0) {
                rate = 1.28f;
            }
            rate *= D_800E2FB0.dt;
            arg0->progress += rate;
            if (arg0->slot != 0) {
                func_80058E80(idx, arg0->progress / 180.0f);
            }
            if (!(arg0->progress < 180.0f)) {
                arg0->state = 3;
            }
            break;
        case 3:
            func_8000E33C();
            func_80033180(arg0, arg0->f938);
            arg0->f110 = 0;
            func_8003B58C(arg0);
            if (arg0->slot != 0) {
                func_80058E80(idx, 1.0f);
            }
            arg0->f778 = 0;
            arg0->state = 0;
            return 1;
        default:
            arg0->state = 0;
            break;
    }
    return 0;
}
