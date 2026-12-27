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
void func_8000F1E8(Vec3f *, Vec3f *);
Particle *allocEffect(s32);
void shatterGlassPane(Obj *, Vec3f *);
void queueEffect(Vec3f *, s32, f32, s32);
void setMatrixTranslation(void *, f32, f32, f32);
void floatMtxToFixed(void *, void *);
void func_80011150(void *, Vec3f *);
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
extern s32 func_8000B630;
extern s32 drawParticleTexQuad;

void handleBulletImpact(Vec3f *arg0, Vec3f *arg1, Hit *arg2, s32 arg3) {
    u8 mtx[0x40];
    Vec3f norm;
    Vec3f dir;
    Vec3f off;
    s32 decalTex;
    s32 sparkTex;
    s32 sfx;
    s32 i;
    s32 count;
    Obj *obj;
    Decal *decal;
    Particle *p;
    s32 tex;

    norm.x = gCurLevel->normals[arg2->normIdx].x;
    norm.y = gCurLevel->normals[arg2->normIdx].y;
    norm.z = gCurLevel->normals[arg2->normIdx].z;
    Vec3f_Sub(&dir, arg1, arg0);
    if (vec3Dot(&dir, &norm) >= 0.0) {
        func_8000F1E8(&norm, &norm);
    }

    off.x = arg1->x + norm.x * 2.54;
    off.y = arg1->y + norm.y * 2.54;
    off.z = arg1->z + norm.z * 2.54;

    decalTex = 0;
    sparkTex = 0;
    sfx = 0;
    switch (arg2->flags & 0xF0) {
        case 0x10:
            sfx = 0x2D;
            decalTex = D_8008948C;
            sparkTex = D_8008949C;
            break;
        case 0x90:
            sfx = 0x2C;
            decalTex = D_80089490;
            sparkTex = D_800894A4;
            break;
        case 0x20:
            sfx = 0x32;
            decalTex = D_80089490;
            sparkTex = D_800894A4;
            break;
        case 0x30:
            if (!(arg2->flags & 0x400)) {
                if (arg2->objIdx != 0xFF) {
                    obj = &gCurLevel->objs[arg2->objIdx];
                    if (obj->unk20 == &D_800871E0) {
                        shatterGlassPane(obj, arg1);
                        obj->flags |= 2;
                        for (i = 0; i < gItemCount; i++) {
                            if (gItems[i].objIdx == arg2->objIdx) {
                                gItems[i].active = 0;
                            }
                        }
                    } else {
                        sfx = 0x55;
                        decalTex = D_80089498;
                        sparkTex = D_8008949C;
                        obj->unk20 = &D_800871E0;
                    }
                }
            } else {
                sfx = 0x55;
                decalTex = D_80089498;
                sparkTex = D_8008949C;
            }
            break;
        case 0x80:
            sfx = 0x2C;
            decalTex = D_80089494;
            sparkTex = D_8008949C;
            break;
        case 0x40:
            sfx = 0x2E;
            decalTex = D_80089494;
            sparkTex = D_8008949C;
            break;
        case 0x50:
            sfx = 0x2B;
            decalTex = D_80089494;
            sparkTex = D_800894A4;
            break;
        case 0x60:
            sfx = 0x29;
            break;
        case 0x70:
            sfx = 0x2C;
            sparkTex = D_800894A0;
            break;
        case 0xA0:
            sfx = 0x2C;
            decalTex = D_80089494;
            sparkTex = D_800894A4;
            break;
    }

    if (arg2->flags & 0x800) {
        decalTex = 0;
    }

    if (sfx != 0 && D_8007C5F4 != gSwaySeed) {
        D_8007C5F4 = gSwaySeed;
        alertNearbyActors(arg3, arg1, 60.0f, 1);
        queueEffect(arg1, gBounceEffectType, randomCenteredFloat() * 2.0, sfx);
        if (gSwaySeed & 1) {
            queueEffect(arg1, gBounceEffectType, 0.0f, 0x2F);
        } else {
            queueEffect(arg1, gBounceEffectType, 0.0f, 0x30);
        }
    }

    if (decalTex != 0) {
        decal = &gItems[gItemNextSlot];
        decal->active = decalTex;
        func_80011150(mtx, &norm);
        setMatrixTranslation(mtx, off.x, off.y, off.z);
        floatMtxToFixed(mtx, decal->mtx);
        decal->life = randomFloat() * 0.15 + 0.15;
        decal->sector = gCurLevel->sectors + (arg2->sectorIdx * 0x60);
        decal->objIdx = arg2->objIdx;
        gItemNextSlot++;
        if (gItemNextSlot >= gItemCount) {
            gItemNextSlot = 0;
        }
    }

    p = allocEffect(3);
    if (p != NULL) {
        p->pos.x = arg1->x + norm.x * 10.16;
        p->pos.y = arg1->y + norm.y * 10.16;
        p->pos.z = arg1->z + norm.z * 10.16;
        p->update = &func_8000B630;
        p->draw = &drawParticleTexQuad;
        tex = D_800894D0;
        p->unk0 = 3;
        p->r = 0xFF;
        p->g = 0xFF;
        p->b = 0xFF;
        p->a = 0xFF;
        p->tex = tex;
        p->life = 0.05f;
    }

    p = allocEffect(3);
    if (p != NULL) {
        p->pos.x = arg1->x + norm.x * 15.24;
        p->pos.y = arg1->y + norm.y * 15.24;
        p->pos.z = arg1->z + norm.z * 15.24;
        p->vel.z = 0.3175f;
        p->update = &particleStep;
        p->draw = &drawParticleQuad;
        p->unk0 = 0x3F;
        { s32 t = D_800894C4;
        p->r = 0xFF;
        p->g = 0xFF;
        p->b = 0xFF;
        p->a = 0xFF;
        p->tex = t; }
        p->life = 0.05f;
        p->rotZ = randomFloat() * 360.0;
    }

    if (sparkTex != 0) {
        count = randomRange(3, 6);
        for (i = 0; i < count; i++) {
            p = allocEffect(3);
            if (p != NULL) {
                vec3fCopy(&p->pos, &off);
                p->update = &updateParticle;
                p->draw = &drawSparkQuad;
                p->unk0 = 0x1F;
                p->r = 0xFF;
                p->g = 0xFF;
                p->b = 0xFF;
                p->a = 0xFF;
                p->tex = sparkTex;
                p->life = randomFloat() + 0.25;
                p->rotX = randomFloat() * 360.0;
                p->rotY = randomFloat() * 360.0;
                p->rotZ = randomFloat() * 360.0;
                p->vel.x = norm.x * 4.0 + randomCenteredFloat() * 4.0;
                p->vel.y = norm.y * 4.0 + randomCenteredFloat() * 4.0;
                p->vel.z = norm.z * 4.0 + randomCenteredFloat() * 4.0;
            }
        }
    }
}
