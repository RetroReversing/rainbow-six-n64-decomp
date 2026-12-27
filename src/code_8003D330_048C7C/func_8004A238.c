#include "common_local_source_940597839069.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    f32 x0;
    f32 y0;
    f32 f1C;
    f32 x1;
    f32 y1;
    u8 pad28[0x4];
} Elem;

typedef struct {
    u8 pad0[0x48];
    s32 count;
    Elem *elems;
} Obj;

void func_8000F1CC(Vec3f *, Vec3f *);
f32 func_8000EEF0(Vec3f *, Vec3f *);
extern Obj *D_8007E6A0;

Elem *func_8004A238(Vec3f *arg0) {
    Vec3f mid;
    Vec3f cur;
    f32 bestDist;
    s32 i;
    Elem *best;

    bestDist = 65535.0f;
    best = NULL;
    for (i = 0; i < D_8007E6A0->count; i++) {
        f32 dist;

        mid.x = (D_8007E6A0->elems[i].x0 + D_8007E6A0->elems[i].x1) / 2.0f;
        mid.y = (D_8007E6A0->elems[i].y0 + D_8007E6A0->elems[i].y1) / 2.0f;
        mid.z = 0.0f;
        func_8000F1CC(&cur, arg0);
        cur.z = 0.0f;
        dist = func_8000EEF0(&mid, &cur);
        if (dist < bestDist) {
            bestDist = dist;
            best = &D_8007E6A0->elems[i];
        }
    }
    return best;
}
