#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 drawRectRgba(u32 x, s32 y, s32 w, s32 h, s32 red, s32 green, s32 blue, s32 alpha);

/* Draws a hollow rectangle at x,y of size w,h with a border thickness of border, as four filled bars, in colour red,green,blue,alpha. The border is clamped to half of x and half of y, as the code does. */
void drawRectOutline(u32 x, s32 y, s32 w, s32 h, s32 border, s32 red, s32 green, s32 blue, s32 alpha) {
    s32 innerY;
    s32 innerH;
    s32 halfX;
    s32 halfY;

    if (w < 0) {
        x += w;
        w = -w;
    }
    if (h < 0) {
        y += h;
        h = -h;
    }
    halfX = (s32) (x + (x >> 0x1F)) >> 1;
    if (halfX < border) {
        border = halfX;
    }
    halfY = y / 2;
    if (halfY < border) {
        border = halfY;
    }
    drawRectRgba(x, y, w, border, red, green, blue, alpha);
    drawRectRgba(x, (y + h) - border, w, border, red, green, blue, alpha);
    innerY = y + border;
    innerH = h - (border * 2);
    drawRectRgba(x, innerY, border, innerH, red, green, blue, alpha);
    drawRectRgba((x + w) - border, innerY, border, innerH, red, green, blue, alpha);
}

