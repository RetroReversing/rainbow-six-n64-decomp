#include "common_local_source_940597837851.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad00[0x10];
    u8 unk10[0x40];
} Mtx;

typedef struct {
    u16 flags;
    u8 pad02[0xA];
    s16 normIdx;
    u8 objIdx;
    u8 sectorIdx;
} Hit;

typedef struct {
    u8 pad00[4];
    s32 flags;
    u8 pad08[0x18];
    void *unk20;
    u8 pad24[0x84];
} Obj;

typedef struct {
    u8 pad00[0x14];
    Obj *objs;
    u8 pad18[4];
    u8 *sectors;
    u8 pad20[0x48];
    Vec3f *normals;
} Level;

typedef struct {
    s32 active;
    f32 life;
    s16 objIdx;
    u8 pad0A[2];
    void *sector;
    u8 mtx[0x40];
} Decal;

typedef struct {
    s16 unk0;
    u8 pad02[2];
    void *update;
    void *draw;
    u8 pad0C[8];
    s32 tex;
    f32 life;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Vec3f pos;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    Vec3f vel;
} Particle;

f32 Vec3f_Sub(Vec3f *, Vec3f *, Vec3f *);
f32 vec3Dot(Vec3f *, Vec3f *);
void vec3fCopy(Vec3f *, Vec3f *);
void negateVec3(Vec3f *, Vec3f *);
Particle *allocEffect(s32);
void shatterGlassPane(Obj *, Vec3f *);
void queueEffect(Vec3f *, s32, f32, s32);
void setMatrixTranslation(void *, f32, f32, f32);
void floatMtxToFixed(void *, void *);
void buildBasisMatrix(void *, Vec3f *);
f32 randomFloat(void);
f32 randomCenteredFloat(void);
s32 randomRange(s32, s32);
void alertNearbyActors(s32, Vec3f *, f32, s32);

extern Decal *gItems;
extern s32 D_8007C5F4;
extern s32 gSwaySeed;
extern Level *gCurLevel;
extern s32 D_800871E0;
extern s32 D_8008948C;
extern s32 D_80089490;
extern s32 D_80089494;
extern s32 D_80089498;
extern s32 D_8008949C;
extern s32 D_800894A0;
extern s32 D_800894A4;
extern s32 D_800894C4;
extern s32 D_800894D0;
extern s32 gBounceEffectType;
extern s32 gItemNextSlot;
extern s32 gItemCount;

extern s32 particleStep;
extern s32 drawParticleQuad;
extern s32 updateParticle;
extern s32 drawSparkQuad;
extern s32 doubleImpactValue;
extern s32 drawParticleTexQuad;

/* Handles a bullet hit: plays the impact sound and bounce effects, places a decal and sparks, and shatters glass panes it hits. */
void handleBulletImpact(Vec3f *shotOrigin, Vec3f *hitPos, Hit *hit, s32 shooterId) {
    u8 decalMtx[0x40];
    Vec3f surfaceNorm;
    Vec3f shotDir;
    Vec3f decalPos;
    s32 decalTexId;
    s32 sparkTexId;
    s32 impactSfx;
    s32 i;
    s32 sparkCount;
    Obj *hitObj;
    Decal *decalSlot;
    Particle *particle;
    s32 flashTexId;

    surfaceNorm.x = gCurLevel->normals[hit->normIdx].x;
    surfaceNorm.y = gCurLevel->normals[hit->normIdx].y;
    surfaceNorm.z = gCurLevel->normals[hit->normIdx].z;
    Vec3f_Sub(&shotDir, hitPos, shotOrigin);
    if (vec3Dot(&shotDir, &surfaceNorm) >= 0.0) {
        negateVec3(&surfaceNorm, &surfaceNorm);
    }

    decalPos.x = hitPos->x + surfaceNorm.x * 2.54;
    decalPos.y = hitPos->y + surfaceNorm.y * 2.54;
    decalPos.z = hitPos->z + surfaceNorm.z * 2.54;

    decalTexId = 0;
    sparkTexId = 0;
    impactSfx = 0;
    switch (hit->flags & 0xF0) {
        case 0x10:
            impactSfx = 0x2D;
            decalTexId = D_8008948C;
            sparkTexId = D_8008949C;
            break;
        case 0x90:
            impactSfx = 0x2C;
            decalTexId = D_80089490;
            sparkTexId = D_800894A4;
            break;
        case 0x20:
            impactSfx = 0x32;
            decalTexId = D_80089490;
            sparkTexId = D_800894A4;
            break;
        case 0x30:
            if (!(hit->flags & 0x400)) {
                if (hit->objIdx != 0xFF) {
                    hitObj = &gCurLevel->objs[hit->objIdx];
                    if (hitObj->unk20 == &D_800871E0) {
                        shatterGlassPane(hitObj, hitPos);
                        hitObj->flags |= 2;
                        for (i = 0; i < gItemCount; i++) {
                            if (gItems[i].objIdx == hit->objIdx) {
                                gItems[i].active = 0;
                            }
                        }
                    } else {
                        impactSfx = 0x55;
                        decalTexId = D_80089498;
                        sparkTexId = D_8008949C;
                        hitObj->unk20 = &D_800871E0;
                    }
                }
            } else {
                impactSfx = 0x55;
                decalTexId = D_80089498;
                sparkTexId = D_8008949C;
            }
            break;
        case 0x80:
            impactSfx = 0x2C;
            decalTexId = D_80089494;
            sparkTexId = D_8008949C;
            break;
        case 0x40:
            impactSfx = 0x2E;
            decalTexId = D_80089494;
            sparkTexId = D_8008949C;
            break;
        case 0x50:
            impactSfx = 0x2B;
            decalTexId = D_80089494;
            sparkTexId = D_800894A4;
            break;
        case 0x60:
            impactSfx = 0x29;
            break;
        case 0x70:
            impactSfx = 0x2C;
            sparkTexId = D_800894A0;
            break;
        case 0xA0:
            impactSfx = 0x2C;
            decalTexId = D_80089494;
            sparkTexId = D_800894A4;
            break;
    }

    if (hit->flags & 0x800) {
        decalTexId = 0;
    }

    if (impactSfx != 0 && D_8007C5F4 != gSwaySeed) {
        D_8007C5F4 = gSwaySeed;
        alertNearbyActors(shooterId, hitPos, 60.0f, 1);
        queueEffect(hitPos, gBounceEffectType, randomCenteredFloat() * 2.0, impactSfx);
        if (gSwaySeed & 1) {
            queueEffect(hitPos, gBounceEffectType, 0.0f, 0x2F);
        } else {
            queueEffect(hitPos, gBounceEffectType, 0.0f, 0x30);
        }
    }

    if (decalTexId != 0) {
        decalSlot = &gItems[gItemNextSlot];
        decalSlot->active = decalTexId;
        buildBasisMatrix(decalMtx, &surfaceNorm);
        setMatrixTranslation(decalMtx, decalPos.x, decalPos.y, decalPos.z);
        floatMtxToFixed(decalMtx, decalSlot->mtx);
        decalSlot->life = randomFloat() * 0.15 + 0.15;
        decalSlot->sector = gCurLevel->sectors + (hit->sectorIdx * 0x60);
        decalSlot->objIdx = hit->objIdx;
        gItemNextSlot++;
        if (gItemNextSlot >= gItemCount) {
            gItemNextSlot = 0;
        }
    }

    particle = allocEffect(3);
    if (particle != NULL) {
        particle->pos.x = hitPos->x + surfaceNorm.x * 10.16;
        particle->pos.y = hitPos->y + surfaceNorm.y * 10.16;
        particle->pos.z = hitPos->z + surfaceNorm.z * 10.16;
        particle->update = &doubleImpactValue;
        particle->draw = &drawParticleTexQuad;
        flashTexId = D_800894D0;
        particle->unk0 = 3;
        particle->r = 0xFF;
        particle->g = 0xFF;
        particle->b = 0xFF;
        particle->a = 0xFF;
        particle->tex = flashTexId;
        particle->life = 0.05f;
    }

    particle = allocEffect(3);
    if (particle != NULL) {
        particle->pos.x = hitPos->x + surfaceNorm.x * 15.24;
        particle->pos.y = hitPos->y + surfaceNorm.y * 15.24;
        particle->pos.z = hitPos->z + surfaceNorm.z * 15.24;
        particle->vel.z = 0.3175f;
        particle->update = &particleStep;
        particle->draw = &drawParticleQuad;
        particle->unk0 = 0x3F;
        { s32 particleTex = D_800894C4;
        particle->r = 0xFF;
        particle->g = 0xFF;
        particle->b = 0xFF;
        particle->a = 0xFF;
        particle->tex = particleTex; }
        particle->life = 0.05f;
        particle->rotZ = randomFloat() * 360.0;
    }

    if (sparkTexId != 0) {
        sparkCount = randomRange(3, 6);
        for (i = 0; i < sparkCount; i++) {
            particle = allocEffect(3);
            if (particle != NULL) {
                vec3fCopy(&particle->pos, &decalPos);
                particle->update = &updateParticle;
                particle->draw = &drawSparkQuad;
                particle->unk0 = 0x1F;
                particle->r = 0xFF;
                particle->g = 0xFF;
                particle->b = 0xFF;
                particle->a = 0xFF;
                particle->tex = sparkTexId;
                particle->life = randomFloat() + 0.25;
                particle->rotX = randomFloat() * 360.0;
                particle->rotY = randomFloat() * 360.0;
                particle->rotZ = randomFloat() * 360.0;
                particle->vel.x = surfaceNorm.x * 4.0 + randomCenteredFloat() * 4.0;
                particle->vel.y = surfaceNorm.y * 4.0 + randomCenteredFloat() * 4.0;
                particle->vel.z = surfaceNorm.z * 4.0 + randomCenteredFloat() * 4.0;
            }
        }
    }
}
