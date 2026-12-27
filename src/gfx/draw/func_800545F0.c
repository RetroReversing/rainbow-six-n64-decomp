#include "common.h"

s32 drawGradientQuad();

/* Draws a rectangle filled with a horizontal gradient: left colour at x, right colour at x + width (both RGBA), passed through to drawGradientQuad. */ void drawRectHorizontalGradient(s32 x, s32 y, s32 width, s32 height, s32 leftR, s32 leftG, s32 leftB, s32 leftA, s32 rightR, s32 rightG, s32 rightB, s32 rightA) {
    drawGradientQuad(x, y, width, height, leftR, leftG, leftB, leftA, rightR, rightG, rightB, rightA, rightR, rightG, rightB, rightA, leftR, leftG, leftB, leftA);
}
