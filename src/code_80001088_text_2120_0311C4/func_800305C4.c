#include "common_local_source_940597838590.h"

typedef struct {
    u8 pad0[0x34];
    f32 m34;
    u8 pad38[0x6C4];
    f32 m6FC;
    u8 pad700[0x8];
    f32 m708;
    f32 m70C;
    s32 m710;
    f32 m714;
    f32 m718;
} Obj;

extern f32 D_800E61F8;
f32 func_80030474(f32, f32);
f32 func_80012B70(f32);
f32 func_80012BA0(f32);

s32 func_800305C4(Obj *arg0, f32 arg1, f32 arg2) {
    f32 step;
    f32 diff;
    f32 adiff;

    step = arg2 * (D_800E61F8 / 30.0);
    while (arg1 > 360.0f) {
        arg1 -= 360.0f;
    }
    while (arg1 < 0.0f) {
        arg1 += 360.0f;
    }
    diff = func_80030474(arg0->m6FC, arg1);
    if ((diff < 0.0f ? -diff : diff) < 1.0f) {
        return 1;
    }
    if (diff < 0.0f) {
        if (diff < step) {
            arg0->m6FC -= step;
        } else {
            arg0->m6FC = arg1;
        }
    } else if (diff > 0.0f) {
        if (diff > step) {
            arg0->m6FC += step;
        } else {
            arg0->m6FC = arg1;
        }
    }
    while (arg0->m6FC > 360.0f) {
        arg0->m6FC -= 360.0f;
    }
    while (arg0->m6FC < 0.0f) { arg0->m6FC += 360.0f; }
    arg0->m34 = arg0->m6FC;
    arg0->m708 = func_80012BA0(arg0->m6FC);
    arg0->m70C = func_80012B70(arg0->m6FC);
    arg0->m710 = 0;
    arg0->m714 = arg0->m708;
    arg0->m718 = arg0->m70C;
    diff = func_80030474(arg0->m6FC, arg1);
    if (diff < 0.0f) {
        adiff = diff;
        adiff = -adiff;
    } else {
        adiff = diff;
    }
    if (adiff > 1.0f) {
        return 0;
    }
    arg0->m6FC = arg1;
    arg0->m34 = arg1;
    return 1;
}
