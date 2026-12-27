#include "common_local_source_940597839085.h"

void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);

/* Draws the striped transition bars above and below a rect at (x, y) with size w x h, in
   colour r,g,b,a. t runs 0..1 and back again: the bars sweep across as it rises and fall as
   it returns. Each bar is three rows deep and fades toward its ends. */
/* Draws the striped transition bars above and below a rect at (x, y) with size w x h, in colour r,g,b,a. t runs 0..1 and back to 0 and sets how far the stripes have swept in; each stripe segment's alpha is lowest at the centre and full at its ends. */ void drawTransitionBars(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a, f32 t) {
    s32 i;
    s32 j;
    s32 stripX;
    s32 stripY;
    s32 endX;
    s32 centerW;
    s32 centerRight;
    s32 edgeX;

    if (t < 0.5) {
        t = t * 2.0;
    } else {
        t = (1.0 - t) * 2.0;
    }
    endX = x + w;
    centerW = 0x50;
    stripX = (s32)((f32)(endX - 0xA0) * t);
    stripX += centerW;
    stripY = y;
    for (j = 0; j < 3; j++) {
        stripY -= 3;
        stripX -= 10;
        drawRectFill(0, stripY, stripX - centerW, 3, r, g, b, a);
        for (i = -8; i < 8; i++) {
            drawRectFill(stripX + i * 10, stripY, 10, 3, r, g, b, ((i < 0 ? -i : i) * a) / 8);
        }
        centerRight = stripX + 80;
        drawRectFill(centerRight, stripY, endX - centerRight, 3, r, g, b, a);
        for (edgeX = endX + centerW / 2, i = -8; i < 0; i++) {
            drawRectFill(edgeX + i * 5, stripY, 5, 3, r, g, b, ((i < 0 ? -i : i) * a) / 8);
        }
    }
    stripY = y + h;
    for (j = 0; j < 3; j++) {
        drawRectFill(0, stripY, stripX - centerW, 3, r, g, b, a);
        for (i = -8; i < 8; i++) {
            drawRectFill(stripX + i * 10, stripY, 10, 3, r, g, b, ((i < 0 ? -i : i) * a) / 8);
        }
        centerRight = stripX + 80;
        drawRectFill(centerRight, stripY, endX - centerRight, 3, r, g, b, a);
        for (edgeX = endX + (centerW / 2), i = -8; i < 0; i++) {
            drawRectFill(edgeX + i * 5, stripY, 5, 3, r, g, b, ((i < 0 ? -i : i) * a) / 8);
        }
        stripX += 10;
        stripY += 3;
    }
}
