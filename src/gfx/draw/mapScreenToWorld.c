#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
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

/* Converts a screen position to map coordinates: offsets from the view's centre, divides by its scale, adds its origin, and flips the Y axis. */ void mapScreenToWorld(View *view, s32 screenX, s32 screenY, f32 *worldX, f32 *worldY) {
    f32 cx = view->x0 + (view->x1 - view->x0) / 2.0f;
    f32 cy = view->y0 + (view->y1 - view->y0) / 2.0f;
    f64 dx = (f64)screenX;
    f64 dy;

    dx -= cx;
    dx /= view->sx;
    *worldX = view->ox + dx;

    dy = (f64)screenY;
    dy -= cy;
    dy = -dy;
    dy /= view->sy;
    *worldY = view->oy + dy;
}

