#include "common_local_source_940597839084.h"

extern void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws bracket ticks around the rectangle x,y,w,h in colour r,g,b,a: edge ticks at the middle of each side, a bar along each edge, and a second, larger frame 10 units wider and 5 units taller. */
void drawTargetBrackets(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    s32 midY = y + h / 2;
    s32 midX = x + w / 2;
    s32 right;
    s32 bottom;

    drawRectFill(0, midY, x + 6, 2, r, g, b, a);
    right = x + w;
    bottom = y + h;
    drawRectFill(right - 6, midY, w / 4 + 6, 2, r, g, b, a);
    drawRectFill(midX, y - 0xB, 5, 0xB, r, g, b, a);
    drawRectFill(midX, bottom, 5, 0xB, r, g, b, a);
    drawRectFill(x, y, w, 2, r, g, b, a);
    drawRectFill(x, bottom, w, -2, r, g, b, a);
    drawRectFill(x, y + 2, 5, h - 4, r, g, b, a);
    drawRectFill(right, y + 2, -5, h - 4, r, g, b, a);
    x -= 10;
    y -= 5;
    w += 20;
    h += 10;
    drawRectFill(x, y, w, 2, r, g, b, a);
    drawRectFill(x, y + h, w, -2, r, g, b, a);
    drawRectFill(x, y + 2, 5, h - 4, r, g, b, a);
    drawRectFill(x + w, y + 2, -5, h - 4, r, g, b, a);
}
