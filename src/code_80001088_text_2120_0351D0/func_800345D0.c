#include "common_local_source_940597838677.h"

typedef struct {
    u8 pad0[0x2C0];
    s32 state;
    s32 m2C4;
    u8 pad2C8[0x49C];
    s32 slot;
    u8 pad768[0x10];
    s32 m778;
    u8 pad77C[0x1A8];
    f32 timer;
} Obj;

void func_80058C04(s32, s32);
void func_80058E80(s32, f32);

extern s32 D_8008A210;
extern f32 D_800E61F8;

void func_800345D0(Obj *arg0) {
    s32 idx;
    f32 progress;

    idx = arg0->slot - 1;
    switch (arg0->state) {
    case 0:
        func_80058C04(idx, D_8008A210);
        arg0->m778 = 1;
        arg0->timer = 0.0f;
        arg0->state = 1;
    case 1:
        arg0->timer += D_800E61F8;
        progress = arg0->timer / 40.0f;
        progress = (progress >= 1.0f) ? 0.99f : progress;
        if (arg0->slot != 0) {
            func_80058E80(idx, progress);
        }
        if (arg0->timer < 40.0f) {
            return;
        }
        arg0->state = 2;
    case 2:
        func_80058E80(idx, 1.0f);
        arg0->m778 = 0;
        arg0->timer = 0.0f;
        arg0->state = 0;
        arg0->m2C4 = 0;
        break;
    default:
        arg0->state = 0;
        break;
    }
}
