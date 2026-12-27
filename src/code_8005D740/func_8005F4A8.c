#include "common_local_source_940597839330.h"

typedef struct {
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} Line;

s32 func_8005F4A8(Line *a, Line *b) {
    f32 dx1;
    f32 dx2;
    f32 dy1;
    f32 dy2;
    f32 m1;
    f32 m2;
    f32 b1;
    f32 b2;
    f32 d1;
    f32 d2;
    f32 d3;
    f32 d4;

    dx1 = a->x2 - a->x1;
    dx2 = b->x2 - b->x1;
    dy1 = a->y2 - a->y1;
    dy2 = b->y2 - b->y1;
    if (((dx1 == 0.0f) & (dx2 == 0.0f)) && a->x1 == b->x1) {
        if (a->y1 < b->y1 && a->y1 < b->y2) {
            if (a->y2 < b->y1 && a->y2 < b->y2) return 0;
        }
        else if (a->y1 > b->y1 && a->y1 > b->y2) {
            if (a->y2 > b->y1 && a->y2 > b->y2) return 0;
        }
        return 1;
    }
    if (((dy1 == 0.0f) & (dy2 == 0.0f)) && a->y1 == b->y1) {
        if (a->x1 < b->x1 && a->x1 < b->x2) {
            if (a->x2 < b->x1 && a->x2 < b->x2) return 0;
        }
        else if (a->x1 > b->x1 && a->x1 > b->x2) {
            if (a->x2 > b->x1 && a->x2 > b->x2) return 0;
        }
        return 1;
    }
    if (dx1 == 0.0f) {
        dx1 = 1e-6f;
    }
    if (dx2 == 0.0f) {
        dx2 = 1e-6f;
    }
    m1 = dy1 / dx1;
    m2 = dy2 / dx2;
    b1 = a->y1 - a->x1 * m1;
    b2 = b->y1 - b->x1 * m2;
    d1 = a->y1 - (m2 * a->x1 + b2);
    d2 = a->y2 - (m2 * a->x2 + b2);
    d3 = b->y1 - (m1 * b->x1 + b1);
    d4 = b->y2 - (m1 * b->x2 + b1);
    if (d3 < 0.0f) {
        if (d4 < 0.0f) {
            return 0;
        }
    } else if (d3 > 0.0f) {
        if (d4 > 0.0f) {
            return 0;
        }
    }
    if (d1 < 0.0f) {
        if (d2 < 0.0f) {
            return 0;
        }
    } else if (d1 > 0.0f) {
        if (d2 > 0.0f) {
            return 0;
        }
    }
    return 1;
}
