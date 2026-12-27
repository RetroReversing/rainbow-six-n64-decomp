#include "common_local_source_940597839330.h"

typedef struct {
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} Line;

/* Returns 0 when the two line segments are clearly disjoint (bounding or side tests), 1 otherwise; collinear segments are compared along the shared axis. */ s32 segmentsMayIntersect(Line *segA, Line *segB) {
    f32 dx1;
    f32 dx2;
    f32 dy1;
    f32 dy2;
    f32 slopeA;
    f32 slopeB;
    f32 interceptA;
    f32 interceptB;
    f32 d1;
    f32 d2;
    f32 d3;
    f32 d4;

    dx1 = segA->x2 - segA->x1;
    dx2 = segB->x2 - segB->x1;
    dy1 = segA->y2 - segA->y1;
    dy2 = segB->y2 - segB->y1;
    if (((dx1 == 0.0f) & (dx2 == 0.0f)) && segA->x1 == segB->x1) {
        if (segA->y1 < segB->y1 && segA->y1 < segB->y2) {
            if (segA->y2 < segB->y1 && segA->y2 < segB->y2) return 0;
        }
        else if (segA->y1 > segB->y1 && segA->y1 > segB->y2) {
            if (segA->y2 > segB->y1 && segA->y2 > segB->y2) return 0;
        }
        return 1;
    }
    if (((dy1 == 0.0f) & (dy2 == 0.0f)) && segA->y1 == segB->y1) {
        if (segA->x1 < segB->x1 && segA->x1 < segB->x2) {
            if (segA->x2 < segB->x1 && segA->x2 < segB->x2) return 0;
        }
        else if (segA->x1 > segB->x1 && segA->x1 > segB->x2) {
            if (segA->x2 > segB->x1 && segA->x2 > segB->x2) return 0;
        }
        return 1;
    }
    if (dx1 == 0.0f) {
        dx1 = 1e-6f;
    }
    if (dx2 == 0.0f) {
        dx2 = 1e-6f;
    }
    slopeA = dy1 / dx1;
    slopeB = dy2 / dx2;
    interceptA = segA->y1 - segA->x1 * slopeA;
    interceptB = segB->y1 - segB->x1 * slopeB;
    d1 = segA->y1 - (slopeB * segA->x1 + interceptB);
    d2 = segA->y2 - (slopeB * segA->x2 + interceptB);
    d3 = segB->y1 - (slopeA * segB->x1 + interceptA);
    d4 = segB->y2 - (slopeA * segB->x2 + interceptA);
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
