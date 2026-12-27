#include "common_local_source_940597839065.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    s32 type;
    s32 mask;
} Elem;

typedef struct {
    u8 pad0[0x24];
    void *f24;
    Elem *elems;
    s32 count;
} Obj;

f32 vec3DistanceBetween(Vec3f *, Vec3f *);
s32 func_80048D30(void *);

Elem *findElemNearPoint(Obj *arg0, f32 arg1, f32 arg2, s32 arg3, f32 arg4) {
    Vec3f v;
    s32 i;
    Elem *e;

    v.x = arg1;
    v.y = arg2;
    e = arg0->elems;
    for (i = 0; i < arg0->count; i++, e++) {
        if (e->type == arg3 &&
            (e->mask & func_80048D30(arg0->f24))) {
            v.z = e->pos.z;
            if (vec3DistanceBetween(&e->pos, &v) < arg4) {
                return e;
            }
        }
    }
    return NULL;
}
