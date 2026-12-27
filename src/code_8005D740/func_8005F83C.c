#include "common_local_source_940597839331.h"

typedef struct Vec2f {
    f32 x;
    f32 y;
} Vec2f;

typedef struct Arg3 {
    s16 idx;
} Arg3;

typedef struct Map {
    u8 pad0[4];
    u8 *data;
} Map;

typedef struct Seg16 {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Seg16;

s32 nodeListPush(void **arg0, Seg16 *arg1);
u8 segmentsMayIntersect(Seg16 *arg0, Seg16 *arg1);

void func_8005F83C(void **arg0, Vec2f *arg1, Vec2f *arg2, Arg3 *arg3, Map *arg4) {
    Seg16 seg;
    u8 *p;
    s32 count;
    s32 i;

    seg.x0 = (s16)arg1->x;
    seg.y0 = (s16)arg1->y;
    seg.x1 = (s16)arg2->x;
    seg.y1 = (s16)arg2->y;
    *arg0 = NULL;
    count = *(s16 *)arg4->data;
    p = arg4->data + 2;
    p += count * 8;
    for (i = 0; i < arg3->idx; i++) {
        count = *(s16 *)p;
        p += 2;
        p += count * 8;
    }
    count = *(s16 *)p;
    p += 2;
    for (i = 0; i < count; i++, p += 8) {
        if (segmentsMayIntersect(&seg, (Seg16 *)p)) {
            nodeListPush(arg0, (Seg16 *)p);
        }
    }
}
