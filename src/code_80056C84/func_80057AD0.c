#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    f32 x0;
    f32 y0;
    s32 pad24;
    f32 x1;
    f32 y1;
    s32 pad30;
    f32 ox;
    f32 oy;
    f32 sx;
    f32 sy;
} View;

void func_80057AD0(View *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4) {
    f32 cx = arg0->x0 + (arg0->x1 - arg0->x0) / 2.0f;
    f32 cy = arg0->y0 + (arg0->y1 - arg0->y0) / 2.0f;
    f64 dx = (f64)arg1;
    f64 dy;

    dx -= cx;
    dx /= arg0->sx;
    *arg3 = arg0->ox + dx;

    dy = (f64)arg2;
    dy -= cy;
    dy = -dy;
    dy /= arg0->sy;
    *arg4 = arg0->oy + dy;
}
