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

extern void skipKitSlotEntries(Obj *, s32);
extern void drawTextureRect(u16 *, s32, s32, s32, s32, s32, s32, s32, s32);
extern Global848C4 *gDrawCtx;

/* Refreshes the kit slot's bar value if it changed, then draws its box using the global draw context. */ void drawKitSlot(Obj *slot) {
    s32 barValue;
    s32 px, py, w, h, r, gr, b, a;
    if (slot->m14 > 0.0f) {
        barValue = (s32)(*slot->m28 * slot->m1C);
        if (barValue != *slot->m2C) {
            skipKitSlotEntries(slot, barValue);
        }
    }
    w = slot->size->x * gDrawCtx->scale->x;
    h = slot->size->y * gDrawCtx->scale->y;
    px = gDrawCtx->pos->x;
    py = gDrawCtx->pos->y;
    r = gDrawCtx->color->r;
    gr = gDrawCtx->color->g;
    b = gDrawCtx->color->b;
    a = gDrawCtx->color->a;
    drawTextureRect(slot->m2C, px, py, w, h, r, gr, b, a);
}
