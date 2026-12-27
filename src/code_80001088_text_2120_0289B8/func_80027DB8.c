#include "common_local_source_940597838442.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    u8 pad0[0x8];
    u8 m8[0x34];
    f32 min[3];
    f32 max[3];
    u8 pad54[0x24];
} Elem;
typedef struct {
    u8 pad0[0x24];
    Elem *elems;
} World;
typedef struct {
    u8 pad0[0xC];
    s16 *list;
} Node;
s32 func_80016F78(f32 *box, f32 x, f32 y, f32 z);
s32 func_800257E0(Vec3f *orig, Vec3f *dir, void *tri, Vec3f *hit);
extern World *D_8007E6A0;
extern f64 D_8008A498;

void *func_80027DB8(Node *arg0, Vec3f *arg1, Vec3f *arg2) {
    Vec3f dir;
    Vec3f hit;
    f32 box[6];
    s16 *p;
    Elem *e;

    dir.x = arg2->x - arg1->x;
    dir.y = arg2->y - arg1->y;
    dir.z = arg2->z - arg1->z;
    p = arg0->list;
    while (*p != -1) {
        e = &D_8007E6A0->elems[*p++];
        if (func_800257E0(arg1, &dir, e->m8, &hit) == 1) {
            box[0] = e->min[0] - 1.0;
            box[1] = e->min[1] - 1.0;
            box[2] = e->min[2] - 1.0;
            box[3] = e->max[0] + 1.0;
            box[4] = e->max[1] + 1.0;
            box[5] = e->max[2] + 1.0;
            if (func_80016F78(box, hit.x, hit.y, hit.z)) {
                return e;
            }
        }
    }
    return NULL;
}
