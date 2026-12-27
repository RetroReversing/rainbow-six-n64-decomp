#include "common_local_source_940597838907.h"

typedef struct {
    s16 x;
    s16 y;
} Vec2s;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    Vec2s *pos;   /* 0x0 */
    Color *color; /* 0x4 */
    Vec2f *scale; /* 0x8 */
} Global848C4;

typedef struct {
    u8 pad0[0x8];
    Vec2s *size;  /* 0x8 */
    u8 padC[0x8];
    f32 m14;      /* 0x14 */
    u8 pad18[0x4];
    f32 m1C;      /* 0x1C */
    u8 pad20[0x8];
    u32 *m28;     /* 0x28 */
    u16 *m2C;     /* 0x2C */
} Obj;

extern void func_80042C34(Obj *, s32);
extern void func_80054A28(u16 *, s32, s32, s32, s32, s32, s32, s32, s32);
extern Global848C4 *D_800848C4;

void func_80042A64(Obj *obj) {
    s32 val;
    s32 px, py, w, h, r, gr, b, a;
    if (obj->m14 > 0.0f) {
        val = (s32)(*obj->m28 * obj->m1C);
        if (val != *obj->m2C) {
            func_80042C34(obj, val);
        }
    }
    w = obj->size->x * D_800848C4->scale->x;
    h = obj->size->y * D_800848C4->scale->y;
    px = D_800848C4->pos->x;
    py = D_800848C4->pos->y;
    r = D_800848C4->color->r;
    gr = D_800848C4->color->g;
    b = D_800848C4->color->b;
    a = D_800848C4->color->a;
    func_80054A28(obj->m2C, px, py, w, h, r, gr, b, a);
}
