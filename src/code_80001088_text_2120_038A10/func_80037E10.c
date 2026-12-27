#include "common_local_source_940597838704.h"

typedef struct {
    u32 u0;
    u32 u4;
} Entry;

typedef struct {
    u8 pad0[0x12C];
    Entry arr[1];
    u8 pad134[0x18C];
    s32 state;
    u8 pad2C4[4];
    s32 idx;
    u8 pad2CC[0x430];
    f32 f6FC;
    u8 pad700[0x224];
    f32 f924;
    f32 f928;
    f32 f92C;
} Obj;

f32 func_80030474(f32, f32);
s32 func_8001983C(s32);
s32 func_800305C4(Obj *, f32, f32);
void func_80033290(Obj *);
extern f32 D_800E61F8;

void func_80037E10(Obj *obj) {
    f32 d;

    switch (obj->state) {
    case 0:
        func_80033290(obj);
        obj->f92C = obj->f928 = (f32)obj->arr[obj->idx].u0;
        obj->state = 2;
        break;
    case 1:
        obj->f924 = func_8001983C(0x78) + 0x3C;
        d = func_8001983C(0x1E) + 0xA;
        if (func_8001983C(1) != 0) {
            if (func_80030474(obj->f6FC, obj->f928 + 30.0f) < d) {
                d = -d;
            }
        } else {
            d = -d;
            if (func_80030474(obj->f6FC, obj->f928 - 30.0f) > d) {
                d = -d;
            }
        }
        obj->state = 2;
        obj->f92C = d + obj->f6FC;
    case 2:
        if (!func_800305C4(obj, obj->f92C, 8.0f)) {
            break;
        }
        obj->state = 3;
    case 3:
        obj->f924 -= D_800E61F8;
        if (!(obj->f924 > 0.0f)) {
            obj->state = 1;
        }
        break;
    }
}
