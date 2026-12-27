#include "common_local_source_940597837865.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 unk0;
    s16 unk2;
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
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    Vec3f unk38;
} Particle;

void *raycastLevelLeaves(Vec3f *, Vec3f *, f32 *, s32);
void getSurfaceNormal(void *, Vec3f *);
void reflectVelocity(Vec3f *, Vec3f *);
extern f32 gGravity;
extern f32 gFrameTime;

/* Advances one particle by a frame: moves it, applies gravity and spin, and bounces it off level geometry when the path crosses a surface. */ void updateParticle(Particle *particle) {
    Vec3f prevPos;
    f32 hitPoint[4];
    Vec3f surfaceNormal;
    f32 frameTime;
    void *hitTri;

    frameTime = gFrameTime;
    prevPos.x = particle->unk20.x;
    prevPos.y = particle->unk20.y;
    prevPos.z = particle->unk20.z;
    particle->unk20.x += particle->unk38.x * frameTime;
    particle->unk20.y += particle->unk38.y * frameTime;
    particle->unk20.z += particle->unk38.z * frameTime;
    particle->unk2C += 10.0;
    particle->unk30 += 10.0;
    particle->unk34 += 10.0;
    particle->unk38.z -= gGravity;
    if (particle->unk0 < 0x10) {
        particle->unk1F = particle->unk0 << 4;
    }
    hitTri = raycastLevelLeaves(&prevPos, &particle->unk20, hitPoint, 2);
    if (hitTri != NULL) {
        getSurfaceNormal(hitTri, &surfaceNormal);
        particle->unk20.x = hitPoint[0] + surfaceNormal.x * 2.54;
        particle->unk20.y = hitPoint[1] + surfaceNormal.y * 2.54;
        particle->unk20.z = hitPoint[2] + surfaceNormal.z * 2.54;
        reflectVelocity(&particle->unk38, &surfaceNormal);
        particle->unk38.z *= 0.5;
    }
}
