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

s32 func_8000D4F8(void *, s32, f32, s32);
s32 func_80019B90(void *, s32, s32);
s32 toggleSlotFlag(void *);
s32 func_80033180(void *, s32);
s32 func_80033460(void *);
s32 func_80039E3C(s32);
s32 func_80039E54(s32, void *);
s32 func_80058C04(s32, s32);
s32 func_80058E80(s32, f32);

extern s32 D_8008A17C;
extern s32 D_800C1F7C;
extern f32 D_800E61F8;
s32 func_8003AB4C(Obj *arg0) {
    s32 temp_v0;
    s32 slot;
    s32 idx;

    slot = arg0->slot;
    idx = slot - 1;

    switch (arg0->state) {
    case 0:
        if (slot != 0) {
            func_80058C04(idx, D_8008A17C);
            arg0->m778 = 1;
        }
        func_80019B90(arg0, 2, 0x43010);
        arg0->m938 = toggleSlotFlag(arg0);
        func_80033460(arg0);
        temp_v0 = func_80039E3C(arg0->items[arg0->idx].m0);
        if (temp_v0 != 0) {
            func_8000D4F8(arg0, D_800C1F7C, 0.0f, temp_v0);
        }
        arg0->state = 1;
    case 1:
        arg0->timer += D_800E61F8;
        if (arg0->slot != 0) {
            func_80058E80(idx, arg0->timer / 60.0f);
        }
        if (arg0->timer < 60.0f) {
            return 0;
        }
        arg0->state = 2;
    case 2:
        func_80033180(arg0, arg0->m938);
        func_80039E54(arg0->items[arg0->idx].m0, arg0);
        if (arg0->slot != 0) {
            func_80058E80(idx, 1.0f);
        }
        arg0->m778 = 0;
        arg0->state = 0;
        return 1;
    default:
        arg0->state = 0;
        return 0;
    }
}
