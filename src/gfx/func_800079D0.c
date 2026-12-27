#include "common.h"

void *allocEffect(s32);
extern s32 D_800894C4;
extern s32 particleStep;
extern s32 drawParticleQuad;

typedef struct {
    s16 timer;
    char pad2[0x2];
    void *update;
    void *draw;
    char padC[0x8];
    s32 spawnParam;
    f32 m18;
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 alpha;
    char pad20[0x14];
    s32 m34;
} Particle;

/* Allocates a type-3 effect and sets it up as a white particle that runs
 * particleStep each frame. Returns the particle, or NULL if none was free. */
void *spawnParticle(void) {
    void *particle;
    s32 spawnParam;

    particle = allocEffect(3);
    if (particle != NULL) {
        spawnParam = D_800894C4;
        (((Particle *) particle)->update) = &particleStep;
        (((Particle *) particle)->draw) = &drawParticleQuad;
        (((Particle *) particle)->timer) = 0x3F;
        (((Particle *) particle)->m34) = 0;
        (((Particle *) particle)->colorR) = 0xFF;
        (((Particle *) particle)->colorG) = 0xFF;
        (((Particle *) particle)->colorB) = 0xFF;
        (((Particle *) particle)->alpha) = 0xFF;
        (((Particle *) particle)->spawnParam) = spawnParam;
        (((Particle *) particle)->m18) = 0.25f;
    }
    return particle;
}
