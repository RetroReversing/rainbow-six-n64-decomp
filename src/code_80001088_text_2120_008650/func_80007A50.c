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

Particle *func_80005230(s32);
void func_80007BE0(Particle *);
void func_80007C70(Particle *);
f32 func_800197B8(void);
f32 func_800197F4(void);

extern const f64 D_80087270;
extern f64 D_80087278;

void func_80007A50(Particle *arg0) {
    s32 i;
    s32 count;
    s32 type;
    Particle *p;

    arg0->x += arg0->vx;
    arg0->y += arg0->vy;
    arg0->z += arg0->vz;
    count = arg0->m44 & 0xFF;
    type = arg0->m44 >> 8;
    for (i = 0; i < count; i++) {
        p = func_80005230(3);
        if (p != NULL) {
            p->x = arg0->x + (2.0 * (func_800197F4() * D_80087270));
            p->y = arg0->y + (2.0 * (func_800197F4() * D_80087270));
            p->z = arg0->z;
            p->vz = 0.635f;
            p->update = func_80007BE0;
            p->draw = func_80007C70;
            p->m0 = type;
            p->r = arg0->r;
            p->g = arg0->g;
            p->b = arg0->b;
            p->a = arg0->a;
            p->m14 = arg0->m14;
            p->m18 = arg0->m18;
            p->m34 = func_800197B8() * D_80087278;
        }
    }
}
