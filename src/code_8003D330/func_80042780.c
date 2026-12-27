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

void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);
extern GfxCtx *D_800848C4;

void func_80042780(Border *arg0) {
    Border *border = arg0;
    s32 t = border->thickness;
    s32 w = (s32)((f32)border->size->x * D_800848C4->scale->x);
    s32 h = (s32)((f32)border->size->y * D_800848C4->scale->y);
    s32 x = D_800848C4->pos->x;
    s32 y = D_800848C4->pos->y;
    u8 r = D_800848C4->color->r;
    u8 g = D_800848C4->color->g;
    u8 b = D_800848C4->color->b;
    u8 a = D_800848C4->color->a;

    if (border->flags == 0) {
        func_8005459C(x, y, w, h, r, g, b, a);
    } else {
        if (border->flags & 4) {
            func_8005459C(x, y, w, t, r, g, b, a);
        }
        if (border->flags & 8) {
            func_8005459C(x, (y + h) - t, w, t, r, g, b, a);
        }
        if (border->flags & 1) {
            func_8005459C(x, y, t, h, r, g, b, a);
        }
        if (border->flags & 2) {
            func_8005459C((x + w) - t, y, t, h, r, g, b, a);
        }
    }
}
