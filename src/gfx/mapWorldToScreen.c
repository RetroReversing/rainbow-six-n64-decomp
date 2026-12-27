#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

extern s32 gScreenWidth;
extern s32 gScreenHeight;

/* Projects a map-space point to screen pixels through the view's centre and scale; returns 1 and writes the pixel position if it is on screen, 0 otherwise. */ s32 mapWorldToScreen(MapView *view, f32 mapX, f32 mapY, s32 *screenX, s32 *screenY) {
    f32 halfW;
    f32 halfH;
    f64 x;
    f64 y;
    halfW = (view->x1 - view->x0) / 2.0f;
    halfH = (view->y1 - view->y0) / 2.0f;
    x = (mapX - view->cx) * view->sx;
    y = -(mapY - view->cy) * view->sy;
    x += view->x0 + halfW;
    y += view->y0 + halfH;
    if (x < 0.0 || x >= gScreenWidth || y < 0.0 || y >= gScreenHeight) {
        return 0;
    }
    *screenX = (s32) x;
    *screenY = (s32) y;
    return 1;
}

