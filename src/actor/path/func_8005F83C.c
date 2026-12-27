#include "common_local_source_940597839331.h"

typedef struct Vec2f {
    f32 x;
    f32 y;
} Vec2f;

typedef struct RegionIndex {
    s16 region;
} RegionIndex;

typedef struct PathMap {
    u8 pad0[4];
    u8 *data;
} PathMap;

typedef struct Seg16 {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Seg16;

s32 nodeListPushFront(void **arg0, Seg16 *arg1);
u8 segmentsMayIntersect(Seg16 *arg0, Seg16 *arg1);

/* Clears the node list, then pushes every segment in one map region that
 * crosses the segment from->to. Region data is a count followed by 8-byte
 * segments; regions are stored one after another. */
void collectRegionCrossings(void **outList, Vec2f *from, Vec2f *to, RegionIndex *region, PathMap *map) {
    Seg16 query;
    u8 *entry;
    s32 segCount;
    s32 i;

    query.x0 = (s16)from->x;
    query.y0 = (s16)from->y;
    query.x1 = (s16)to->x;
    query.y1 = (s16)to->y;
    *outList = NULL;
    segCount = *(s16 *)map->data;
    entry = map->data + 2;
    entry += segCount * 8;
    for (i = 0; i < region->region; i++) {
        segCount = *(s16 *)entry;
        entry += 2;
        entry += segCount * 8;
    }
    segCount = *(s16 *)entry;
    entry += 2;
    for (i = 0; i < segCount; i++, entry += 8) {
        if (segmentsMayIntersect(&query, (Seg16 *)entry)) {
            nodeListPushFront(outList, (Seg16 *)entry);
        }
    }
}
