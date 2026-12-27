#include "common_local_source_940597837899.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 m0;
    u8 pad2[0x16];
    Vec3f pos;
    Vec3f start;
    Vec3f end;
    u8 pad3C[0xC];
    f32 t;
} Rec;

void func_8000A044(Rec *r) {
    r->pos.x = r->start.x + (r->end.x - r->start.x) * r->t;
    r->pos.y = r->start.y + (r->end.y - r->start.y) * r->t;
    r->pos.z = r->start.z + (r->end.z - r->start.z) * r->t;
    r->t += 0.01;
    if (r->t >= 1.0) {
        r->m0 = 0;
    }
}
