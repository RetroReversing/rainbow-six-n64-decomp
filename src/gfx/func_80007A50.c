#include "common_local_source_940597837856.h"

typedef struct Particle {
    s16 m0;
    u8 pad2[2];
    void (*update)(struct Particle *);
    void (*draw)(struct Particle *);
    u8 padC[8];
    s32 m14;
    f32 m18;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    f32 x;
    f32 y;
    f32 z;
    u8 pad2C[8];
    f32 m34;
    f32 vx;
    f32 vy;
    f32 vz;
    s32 m44;
} Particle;

Particle *allocEffect(s32);
void particleStep(Particle *);
void drawParticleQuad(Particle *);
f32 randomFloat(void);
f32 randomCenteredFloat(void);

extern const f64 D_80087270;
extern f64 D_80087278;

/* Advances a parent particle by its velocity, then spawns its child particles
 * (count in the low byte of m44, type in the high byte) scattered around it.
 * Children inherit colour, size and the parent's m14/m18 fields. */
void particleSpawnChildren(Particle *parent) {
    s32 i;
    s32 count;
    s32 type;
    Particle *child;

    parent->x += parent->vx;
    parent->y += parent->vy;
    parent->z += parent->vz;
    count = parent->m44 & 0xFF;
    type = parent->m44 >> 8;
    for (i = 0; i < count; i++) {
        child = allocEffect(3);
        if (child != NULL) {
            child->x = parent->x + (2.0 * (randomCenteredFloat() * D_80087270));
            child->y = parent->y + (2.0 * (randomCenteredFloat() * D_80087270));
            child->z = parent->z;
            child->vz = 0.635f;
            child->update = particleStep;
            child->draw = drawParticleQuad;
            child->m0 = type;
            child->r = parent->r;
            child->g = parent->g;
            child->b = parent->b;
            child->a = parent->a;
            child->m14 = parent->m14;
            child->m18 = parent->m18;
            child->m34 = randomFloat() * D_80087278;
        }
    }
}
