#include "common.h"

s32 drawGradientQuad();

/* Draws a screen-space quad at (x, y), size w x h, filled with a vertical gradient: the top
   edge uses colour top (rgba) and the bottom edge uses colour bot (rgba). */
void drawVerticalGradientQuad(s32 x, s32 y, s32 w, s32 h, s32 topR, s32 topG, s32 topB, s32 topA, s32 botR, s32 botG, s32 botB, s32 botA) {
    drawGradientQuad(x, y, w, h, topR, topG, topB, topA, topR, topG, topB, topA, botR, botG, botB, botA, botR, botG, botB, botA);
}
