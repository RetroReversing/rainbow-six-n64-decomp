#include "common_local_source_940597837876.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 timer;
    u8 pad2[0x2];
    void (*update)(void *);
    void (*draw)(void *);
    u8 padC[0xC];
    f32 f18;
    u8 pad1C[0x4];
    Vec3f pos;
} Obj;

Obj *func_80005230(s32);
void func_80008EA8(void *);
void func_80008EE4(void *);
extern s32 D_80083F2C;

void func_80008E14(Vec3f *arg0) {
    Obj *t;

    if (D_80083F2C != 0) {
        t = func_80005230(1);
        if (t != NULL) {
            t->pos.x = arg0->x;
            t->pos.y = arg0->y;
            t->pos.z = arg0->z + 2.54;
            t->update = func_80008EA8;
            t->draw = func_80008EE4;
            t->timer = 0x3E80;
            t->f18 = 0.0f;
        }
    }
}
