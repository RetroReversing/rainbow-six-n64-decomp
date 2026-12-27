#include "common_local_source_940597837873.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 unk0;
    s16 pad2;
    void (*unk4)(void);
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
    Vec3f unk20;
    s32 unk2C;
    s32 unk30;
    f32 unk34;
    Vec3f unk38;
} Particle;

void vec3fCopy(void *, void *);
f32 randomFloat(void);
f32 randomCenteredFloat(void);
void *allocEffect(s32);
void vec3fNormalize(Vec3f *);
void updateSparkParticle(void);
void drawSparkParticle(void);
extern s32 gEffectsEnabled;
extern s32 D_800894BC;

/* When effects are enabled, spawns a short-lived white spark effect at pos that flies out along normal with a random speed, spin and lifetime. */ void spawnSparkEffect(void *pos, void *normal) {
    Vec3f dirN;
    Particle *spark;

    if (gEffectsEnabled != 0) {
        vec3fCopy(&dirN, normal);
        vec3fNormalize(&dirN);
        spark = allocEffect(3);
        if (spark != NULL) {
            vec3fCopy(&spark->unk20, pos);
            spark->unk14 = D_800894BC;
            spark->unk4 = updateSparkParticle;
            spark->unk8 = drawSparkParticle;
            spark->unk0 = 0x78;
            spark->unk1C = 0xFF;
            spark->unk1D = 0xFF;
            spark->unk1E = 0xFF;
            spark->unk1F = 0xFF;
            spark->unk18 = randomFloat() * 0.4 + 0.1;
            spark->unk34 = randomFloat() * 360.0;
            spark->unk38.x = dirN.x * 10.0 + randomCenteredFloat() * 4.0;
            spark->unk38.y = dirN.y * 10.0 + randomCenteredFloat() * 4.0;
            spark->unk38.z = dirN.z * 10.0 + randomCenteredFloat() * 4.0;
        }
    }
}
