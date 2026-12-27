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

void func_8000D4F8(Vec3 *, s32, s32, s32);
void func_8000F1CC(Vec3 *, Vec3 *);
void func_800105E8(s32 *, f32);
void func_80010768(s32 *, f32);
void func_80010D3C(s32 *, s32, s32, s32);
f32 func_80012B70(f32);
f32 func_800197B8(void);
void func_8002375C(s32);
Particle *func_80005230(s32);
void func_80008F30(void);
void func_80009074(void);
void func_800090C0(void);

extern u32 D_8007C6B0;
extern s32 D_800894C8;
extern s32 D_800C1F7C;
extern Heli *D_800E0F64;

void func_8002B22C(void) {
    f32 ang1;
    f32 ang2;
    f32 ang3;
    Heli *h0, *h1, *h2, *h3, *h4, *h5;
    Obj *obj;
    Particle *p;
    ang1 = func_80012B70((f32)(D_8007C6B0 * 3.0)) * 10.0;
    ang2 = (f32)((D_8007C6B0 / 3600.0) * 360.0) * (1.0 / 60.0);
    ang3 = ang2 * (1.0 / 12.0);
    h0 = D_800E0F64;
    obj = h0->r0.obj;
    func_800105E8(&obj->mtx, ang1);
    func_80010D3C(&obj->mtx, h0->r0.a, h0->r0.b, h0->r0.c);
    h1 = D_800E0F64;
    obj = h1->r1.obj;
    func_800105E8(&obj->mtx, ang2);
    func_80010D3C(&obj->mtx, h1->r1.a, h1->r1.b, h1->r1.c);
    h2 = D_800E0F64;
    obj = h2->r2.obj;
    func_800105E8(&obj->mtx, ang3);
    func_80010D3C(&obj->mtx, h2->r2.a, h2->r2.b, h2->r2.c);
    h3 = D_800E0F64;
    obj = h3->r3.obj;
    func_80010768(&obj->mtx, ang1);
    func_80010D3C(&obj->mtx, h3->r3.a, h3->r3.b, h3->r3.c);
    h4 = D_800E0F64;
    obj = h4->r4.obj;
    func_80010768(&obj->mtx, -ang2);
    func_80010D3C(&obj->mtx, h4->r4.a, h4->r4.b, h4->r4.c);
    h5 = D_800E0F64;
    obj = h5->r5.obj;
    func_80010768(&obj->mtx, -ang3);
    func_80010D3C(&obj->mtx, h5->r5.a, h5->r5.b, h5->r5.c);
    obj = D_800E0F64->obj;
    if (obj->flags & 4) {
        obj->flags = (obj->flags & ~4) | 2;
        func_8000D4F8(&obj->pos, D_800C1F7C, 0, 0x3D);
        func_8002375C(2);
        p = func_80005230(3);
        if (p != NULL) {
            func_8000F1CC(&p->pos, &obj->pos);
            p->fn1 = func_80008F30;
            p->fn2 = func_80009074;
            p->fn3 = func_800090C0;
            p->type = 0x12;
            p->unk14 = D_800894C8;
            p->unk18 = 1.0f;
            p->r = 0xFF;
            p->g = 0xFF;
            p->b = 0xFF;
            p->a = 0xFF;
            p->life = func_800197B8() * 360.0;
        }
    }
}
