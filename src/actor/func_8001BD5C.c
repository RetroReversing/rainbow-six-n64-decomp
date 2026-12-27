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

/* Shifts every element so the selected one lands on obj->base, on each axis where base is nonzero. */ /* Moves every element by the offset from obj->base to the selected element, on each axis where base is nonzero. Keeps the elements in place relative to the selection. */ void rebaseElemPositions(Obj *obj) {
    Vec3f delta;
    s32 i;
    s32 count;

    if (obj->idx >= 0) {
        Vec3f_Sub(&delta, &obj->elems[obj->idx].pos, &obj->base);
        count = obj->count;
        for (i = 0; i < count; i++) {
            Elem *e = &obj->elems[i];
            if (obj->base.x != 0.0f) {
                e->pos.x -= delta.x;
            }
            if (obj->base.y != 0.0f) {
                e->pos.y -= delta.y;
            }
            if (obj->base.z != 0.0f) {
                e->pos.z -= delta.z;
            }
        }
    }
}
