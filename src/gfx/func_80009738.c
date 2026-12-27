#include "common_local_source_940597837892.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 active;
    u8 pad2[0x12];
    Vec3f vel;
    Vec3f pos;
    Vec3f tail;
} Particle;

extern f32 gFrameTime;

/* Moves a debug particle by its velocity for one frame, keeping its tail four frames behind. Deactivates it once it falls below z = -420. */
void updateDebugParticle(Particle *particle) {
    particle->tail.x = particle->pos.x - particle->vel.x * 4.0;
    particle->tail.y = particle->pos.y - particle->vel.y * 4.0;
    particle->tail.z = particle->pos.z - particle->vel.z * 4.0;
    particle->pos.x += particle->vel.x * gFrameTime;
    particle->pos.y += particle->vel.y * gFrameTime;
    particle->pos.z += particle->vel.z * gFrameTime;
    if (particle->pos.z < -420.0) {
        particle->active = 0;
    }
}
