#include "common_local_source_940597838266.h"

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[0x4C];
    Vec3f pos;
    u8 pad58[0x4];
} Elem;

typedef struct {
    u8 pad0[0xC];
    Elem *elems;
    u8 pad10[0x4];
    s32 count;
    s32 idx;
    Vec3f base;
} Obj;

void Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);

void func_8001BD5C(Obj *arg0) {
    Vec3f delta;
    s32 i;
    s32 count;

    if (arg0->idx >= 0) {
        Vec3f_Sub(&delta, &arg0->elems[arg0->idx].pos, &arg0->base);
        count = arg0->count;
        for (i = 0; i < count; i++) {
            Elem *e = &arg0->elems[i];
            if (arg0->base.x != 0.0f) {
                e->pos.x -= delta.x;
            }
            if (arg0->base.y != 0.0f) {
                e->pos.y -= delta.y;
            }
            if (arg0->base.z != 0.0f) {
                e->pos.z -= delta.z;
            }
        }
    }
}
