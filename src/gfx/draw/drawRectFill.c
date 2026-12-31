#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void drawRectRgba(s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws a rectangle like drawRectRgba, but accepts negative width or height by moving the origin and flipping the size positive. */ void drawRectFill(s32 x, s32 y, s32 w, s32 h, s32 red, s32 green, s32 blue, s32 alpha) {
    s32 left;
    s32 top;
    s32 width;
    s32 height;

    left = x;
    top = y;
    width = w;
    height = h;
    if (width < 0) {
        left += width;
        width = -width;
    }
    if (height < 0) {
        top += height;
        height = -height;
    }
    drawRectRgba(left, top, width, height, red, green, blue, alpha);
}

