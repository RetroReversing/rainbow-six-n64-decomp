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

/* Moves a particle by its velocity for one frame, applies gravity to its z velocity, and fades its alpha in the last 16 frames of its life. */ void advanceParticleMotion(Particle *particle) {
    particle->pos.x += particle->vel.x * gFrameTime;
    particle->pos.y += particle->vel.y * gFrameTime;
    particle->pos.z += particle->vel.z * gFrameTime;
    particle->m2C += 10.0;
    particle->m30 += 10.0;
    particle->m34 += 10.0;
    particle->vel.z -= gGravity;
    if (particle->m0 < 0x10) {
        particle->m1F = particle->m0 << 4;
    }
}
