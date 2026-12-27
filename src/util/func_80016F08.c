#include "common.h"

/* Returns 1 when two AABBs overlap in the XY plane (touching edges count as overlap). */
s32 aabbOverlapXY(Aabb *boxA, Aabb *boxB)
{
    s32 overlaps;

    overlaps = 0;
    if (!(boxA->min.x > boxB->max.x) && !(boxA->max.x < boxB->min.x) &&
        !(boxA->min.y > boxB->max.y) && !(boxA->max.y < boxB->min.y)) {
        overlaps = 1;
    }
    return overlaps;
}
