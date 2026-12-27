#include "common_local_source_940597837866.h"

extern f32 gFrameTime;
extern f32 gGravity;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s16 m0;
    u8 pad2[0x1D];
    s8 m1F;
    Vec3f pos;
    f32 m2C;
    f32 m30;
    f32 m34;
    Vec3f vel;
} Particle;

void func_800082BC(Particle *arg0) {
    arg0->pos.x += arg0->vel.x * gFrameTime;
    arg0->pos.y += arg0->vel.y * gFrameTime;
    arg0->pos.z += arg0->vel.z * gFrameTime;
    arg0->m2C += 10.0;
    arg0->m30 += 10.0;
    arg0->m34 += 10.0;
    arg0->vel.z -= gGravity;
    if (arg0->m0 < 0x10) {
        arg0->m1F = arg0->m0 << 4;
    }
}
