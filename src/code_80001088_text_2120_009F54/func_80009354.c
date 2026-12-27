#include "common_local_source_940597837888.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s16 idx;
    u8 pad2[0x12];
    Vec3f vel;
    Vec3f pos;
    Vec3f prev;
    u8 pad38[3];
    u8 m3B;
    u8 pad3C[3];
    u8 m3F;
} Particle;
extern f32 D_800E61F8;
void func_80009354(Particle *p) {
    p->prev.x = p->pos.x - p->vel.x;
    p->prev.y = p->pos.y - p->vel.y;
    p->prev.z = p->pos.z - p->vel.z;
    p->pos.x += p->vel.x * D_800E61F8;
    p->pos.y += p->vel.y * D_800E61F8;
    p->pos.z += p->vel.z * D_800E61F8;
    if (p->idx < 8) {
        p->m3B = p->idx << 5;
        p->m3F = p->idx << 5;
    }
}
