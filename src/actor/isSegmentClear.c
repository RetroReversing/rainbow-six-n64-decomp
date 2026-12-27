#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Box;

typedef struct {
    s16 count;
    u8 pad2[0xA];
    s16 *ids;
} Obj2;

typedef struct {
    s16 flags;
    s16 floor;
    u8 *data;
} Obj3;

typedef struct {
    u32 flags;
    s32 floor;
    u8 pad8[8];
    f32 dz;
    u8 pad14[0x28];
    f32 x0;
    f32 y0;
    u8 pad44[4];
    f32 x1;
    f32 y1;
    u8 pad50[0x28];
} Item;

typedef struct {
    u8 pad0[0x24];
    Item *items;
} Global;

u8 segmentsMayIntersect(Box *, Box *);
extern Global *gCurLevel;

/* Tests a straight move from start to end on one floor: returns 0 if it crosses a wall box in the region or a blocking item on the same floor, and 1 if the path is clear. */
s32 isSegmentClear(Vec2f *start, Vec2f *end, Obj2 *blockers, Obj3 *region) {
    Box seg;
    Box itemBox;
    s16 *p;
    s32 wallCount;
    s32 i;
    s16 *idPtr;
    Item *item;
    f32 dz;

    seg.x0 = (s16)start->x;
    seg.y0 = (s16)start->y;
    seg.x1 = (s16)end->x;
    seg.y1 = (s16)end->y;
    wallCount = *(s16 *)region->data;
    p = (s16 *)(region->data + 2);
    p += wallCount * 4;
    for (i = 0; i < blockers->count; i++) {
        wallCount = *p++;
        p += wallCount * 4;
    }
    wallCount = *p++;
    for (i = 0; i < wallCount; i++) {
        if (segmentsMayIntersect(&seg, (Box *)p)) {
            return 0;
        }
        p += 4;
    }
    idPtr = blockers->ids;
    for (; *idPtr != -1; idPtr++) {
        item = &gCurLevel->items[*idPtr];
        if (item->flags & 0x8A) {
            continue;
        }
        if (item->floor != region->floor) {
            continue;
        }
        dz = item->dz;
        if (dz < 0.0f) {
            dz = -dz;
        }
        if ((f64)dz > 0.25) {
            continue;
        }
        itemBox.x0 = (s16)item->x0;
        itemBox.y0 = (s16)item->y0;
        itemBox.x1 = (s16)item->x1;
        itemBox.y1 = (s16)item->y1;
        if (!segmentsMayIntersect(&seg, &itemBox)) {
            continue;
        }
        return 0;
    }
    return 1;
}

