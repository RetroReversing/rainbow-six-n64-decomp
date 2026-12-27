#include "common_local_source_940597838087.h"

typedef struct {
    u8 pad0[0x20];
    f32 m20;
    f32 m24;
    u8 pad28[0x4];
    f32 m2C;
    f32 m30;
    u8 pad34[0x4];
    f32 m38;
    f32 m3C;
    u8 pad40[0x4];
    f32 m44;
    f32 m48;
    u8 pad4C[0x5C];
    f32 mA8;
    f32 mAC;
    f32 mB0;
    f32 mB4;
} Rect;

extern s32 D_800CCE58;
extern s32 D_800CCE60;

void func_800133C0(Rect *arg0, s32 x0, s32 y0, s32 x1, s32 y1) {
    arg0->m20 = x0;
    arg0->m2C = x1;
    arg0->m24 = y0;
    arg0->m30 = y1;
    arg0->m38 = x0;
    arg0->m44 = x1;
    arg0->m3C = y0;
    arg0->m48 = y1;
    if (arg0->m38 == 0.0f) {
        arg0->m38 += 8.0f;
    } else {
        arg0->m38 += 1.0;
    }
    if (arg0->m44 == (f32)(D_800CCE58 - 1)) {
        arg0->m44 -= 8.0f;
    } else {
        arg0->m44 -= 0.0;
    }
    if (arg0->m3C == 0.0f) {
        arg0->m3C += 8.0f;
    } else {
        arg0->m3C += 1.0;
    }
    if (arg0->m48 == (f32)(D_800CCE60 - 1)) {
        arg0->m48 -= 8.0f;
    } else {
        arg0->m48 -= 0.0;
    }
    arg0->mB0 = arg0->m2C - arg0->m20;
    arg0->mB4 = arg0->m30 - arg0->m24;
    arg0->mA8 = arg0->mB0 / 2.0 + arg0->m20;
    arg0->mAC = arg0->mB4 / 2.0 + arg0->m24;
}
