#include "common.h"

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 pad0[0x8];
    s16 *size;
    Pos **pos;
} ScrollItem;

typedef struct {
    f32 minX;
    f32 minY;
    f32 pad;
    f32 maxX;
    f32 maxY;
} Bounds;

typedef struct {
    u8 pad0[0x14];
    ScrollItem *inner;
    Bounds *bounds;
} ScrollState;

extern ScrollState *gMenuScroll;

/* Keeps the menu's scrolled item inside the scroll bounds, so its top-left corner and its far
 * edge (corner plus size) both stay within the box. */
void clampMenuScrollItem(void) {
    ScrollItem *item = gMenuScroll->inner;

    if (item != NULL) {
        if ((*item->pos)->x < gMenuScroll->bounds->minX) {
            (*item->pos)->x = gMenuScroll->bounds->minX;
        }
        if ((*item->pos)->x > gMenuScroll->bounds->maxX - *item->size) {
            (*item->pos)->x = gMenuScroll->bounds->maxX - *item->size;
        }
        if ((*item->pos)->y < gMenuScroll->bounds->minY) {
            (*item->pos)->y = gMenuScroll->bounds->minY;
        }
        if ((*item->pos)->y > gMenuScroll->bounds->maxY - *item->size) {
            (*item->pos)->y = gMenuScroll->bounds->maxY - *item->size;
        }
    }
}
