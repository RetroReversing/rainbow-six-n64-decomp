#include "common_local_source_940597838517.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad0[0x4];
    u32 flags;
    u8 pad8[0x44];
    Vec3 pos;
    u8 pad58[0x10];
    s32 mtx;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u8 padC[0x74];
    Obj *obj;
} Rotor;

typedef struct {
    u8 pad0[0x84];
    Rotor r0;
    Rotor r1;
    Rotor r2;
    Rotor r3;
    Rotor r4;
    Rotor r5;
    u8 pad39C[0x80];
    Obj *obj;
} Heli;

typedef struct {
    s16 type;
    u8 pad2[2];
    void (*fn1)(void);
    void (*fn2)(void);
    void (*fn3)(void);
    u8 pad10[4];
    s32 unk14;
    f32 unk18;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Vec3 pos;
    u8 pad2C[8];
    f32 life;
} Particle;

void queueEffect(Vec3 *, s32, s32, s32);
void vec3fCopy(Vec3 *, Vec3 *);
void setRotationX(s32 *, f32);
void setRotationY(s32 *, f32);
void setMatrixTranslation(s32 *, s32, s32, s32);
f32 sinDeg(f32);
f32 randomFloat(void);
void setLevelEntryFlag8000(s32);
Particle *allocEffect(s32);
void updateDebrisParticle(void);
void drawTexEntryObj(void);
void noopActorHook(void);

extern u32 gObjAnimTick;
extern s32 D_800894C8;
extern s32 gBounceEffectType;
extern Heli *gHeli;

/* Animates the helicopter's six rotors (wobble on the first and fourth, spin on the others) and, once the heli is flagged destroyed, spawns a smoke puff and an explosion effect. */ void updateHeliRotors(void) {
    f32 wobbleAng;
    f32 spinAng;
    f32 slowSpinAng;
    Heli *h0, *h1, *h2, *h3, *h4, *h5;
    Obj *obj;
    Particle *p;
    wobbleAng = sinDeg((f32)(gObjAnimTick * 3.0)) * 10.0;
    spinAng = (f32)((gObjAnimTick / 3600.0) * 360.0) * (1.0 / 60.0);
    slowSpinAng = spinAng * (1.0 / 12.0);
    h0 = gHeli;
    obj = h0->r0.obj;
    setRotationX(&obj->mtx, wobbleAng);
    setMatrixTranslation(&obj->mtx, h0->r0.a, h0->r0.b, h0->r0.c);
    h1 = gHeli;
    obj = h1->r1.obj;
    setRotationX(&obj->mtx, spinAng);
    setMatrixTranslation(&obj->mtx, h1->r1.a, h1->r1.b, h1->r1.c);
    h2 = gHeli;
    obj = h2->r2.obj;
    setRotationX(&obj->mtx, slowSpinAng);
    setMatrixTranslation(&obj->mtx, h2->r2.a, h2->r2.b, h2->r2.c);
    h3 = gHeli;
    obj = h3->r3.obj;
    setRotationY(&obj->mtx, wobbleAng);
    setMatrixTranslation(&obj->mtx, h3->r3.a, h3->r3.b, h3->r3.c);
    h4 = gHeli;
    obj = h4->r4.obj;
    setRotationY(&obj->mtx, -spinAng);
    setMatrixTranslation(&obj->mtx, h4->r4.a, h4->r4.b, h4->r4.c);
    h5 = gHeli;
    obj = h5->r5.obj;
    setRotationY(&obj->mtx, -slowSpinAng);
    setMatrixTranslation(&obj->mtx, h5->r5.a, h5->r5.b, h5->r5.c);
    obj = gHeli->obj;
    if (obj->flags & 4) {
        obj->flags = (obj->flags & ~4) | 2;
        queueEffect(&obj->pos, gBounceEffectType, 0, 0x3D);
        setLevelEntryFlag8000(2);
        p = allocEffect(3);
        if (p != NULL) {
            vec3fCopy(&p->pos, &obj->pos);
            p->fn1 = updateDebrisParticle;
            p->fn2 = drawTexEntryObj;
            p->fn3 = noopActorHook;
            p->type = 0x12;
            p->unk14 = D_800894C8;
            p->unk18 = 1.0f;
            p->r = 0xFF;
            p->g = 0xFF;
            p->b = 0xFF;
            p->a = 0xFF;
            p->life = randomFloat() * 360.0;
        }
    }
}
