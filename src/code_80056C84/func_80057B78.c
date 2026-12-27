#include "common_local_source_940597839268.h"

typedef struct {
    u8 pad0[0x1C];
    f32 x0;
    f32 y0;
    u8 pad24[4];
    f32 x1;
    f32 y1;
    u8 pad30[4];
    f32 cx;
    f32 cy;
    f32 sx;
    f32 sy;
} MapView;

extern s32 D_800E0F1C;
extern s32 D_800E601C;

s32 func_80057B78(MapView *arg0, f32 arg1, f32 arg2, s32 *arg3, s32 *arg4) {
    f32 half_x;
    f32 half_y;
    f64 x;
    f64 y;
    half_x = (arg0->x1 - arg0->x0) / 2.0f;
    half_y = (arg0->y1 - arg0->y0) / 2.0f;
    x = (arg1 - arg0->cx) * arg0->sx;
    y = -(arg2 - arg0->cy) * arg0->sy;
    x += arg0->x0 + half_x;
    y += arg0->y0 + half_y;
    if (x < 0.0 || x >= D_800E0F1C || y < 0.0 || y >= D_800E601C) {
        return 0;
    }
    *arg3 = (s32) x;
    *arg4 = (s32) y;
    return 1;
}
