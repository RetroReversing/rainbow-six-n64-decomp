#include "common_local_source_940597838904.h"

typedef struct {
    s16 x;
    s16 y;
} Vec2s;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    Vec2s *pos;
    Color *color;
    Vec2f *scale;
} GfxCtx;

typedef struct {
    u8 pad0[0x8];
    Vec2s *size;
    u8 padC[0x18];
    s16 flags;
    s16 thickness;
} Border;

void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
extern GfxCtx *gDrawCtx;

/* Draws the rect in gDrawCtx as a border: flags pick the sides (1 left, 2 right, 4 top,
 * 8 bottom), each thickness pixels wide. flags == 0 fills the whole rect. */
void drawBorderRect(Border *borderArg) {
    Border *border = borderArg;
    s32 t = border->thickness;
    s32 w = (s32)((f32)border->size->x * gDrawCtx->scale->x);
    s32 h = (s32)((f32)border->size->y * gDrawCtx->scale->y);
    s32 x = gDrawCtx->pos->x;
    s32 y = gDrawCtx->pos->y;
    u8 r = gDrawCtx->color->r;
    u8 g = gDrawCtx->color->g;
    u8 b = gDrawCtx->color->b;
    u8 a = gDrawCtx->color->a;

    if (border->flags == 0) {
        drawRectFill(x, y, w, h, r, g, b, a);
    } else {
        if (border->flags & 4) {
            drawRectFill(x, y, w, t, r, g, b, a);
        }
        if (border->flags & 8) {
            drawRectFill(x, (y + h) - t, w, t, r, g, b, a);
        }
        if (border->flags & 1) {
            drawRectFill(x, y, t, h, r, g, b, a);
        }
        if (border->flags & 2) {
            drawRectFill((x + w) - t, y, t, h, r, g, b, a);
        }
    }
}
