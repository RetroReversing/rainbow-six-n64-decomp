#include "common.h"

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 pad0[0x8];
    s16 *size;
    Pos **pos;
} Inner;

typedef struct {
    f32 minX;
    f32 minY;
    f32 pad;
    f32 maxX;
    f32 maxY;
} Bounds;

typedef struct {
    u8 pad0[0x4];
    Inner *inner;
    Bounds *bounds;
} State;

extern State *D_800848F0;

void func_8004507C(void) {
    Inner *a = D_800848F0->inner;

    if ((*a->pos)->x < D_800848F0->bounds->minX) {
        (*a->pos)->x = D_800848F0->bounds->minX;
    }
    if ((*a->pos)->x > D_800848F0->bounds->maxX - *a->size) {
        (*a->pos)->x = D_800848F0->bounds->maxX - *a->size;
    }
    if ((*a->pos)->y < D_800848F0->bounds->minY) {
        (*a->pos)->y = D_800848F0->bounds->minY;
    }
    if ((*a->pos)->y > D_800848F0->bounds->maxY - *a->size) {
        (*a->pos)->y = D_800848F0->bounds->maxY - *a->size;
    }
}
