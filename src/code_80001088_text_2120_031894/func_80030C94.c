#include "common_local_source_940597838593.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x10];
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u8 pad2C[0x72C];
    s32 flags;
} Obj;


f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
void func_80019628(Obj *);
void func_8002FD98(Obj *, s32);
s32 func_80030E9C(Obj *, Vec3f *, f32);
void func_80033BA4(Obj *);

extern f32 D_800E61F8;

s32 func_80030C94(Obj *arg0, Vec3f *arg1, f32 arg2) {
    f32 ang;
    f32 step = arg2 / 30.0f;
    Vec3f diff;

    ang = func_80012BFC(arg1->y - arg0->pos.y, arg1->x - arg0->pos.x);
    arg0->f1C = func_80012BA0(ang);
    arg0->f20 = func_80012B70(ang);
    arg0->f24 = 0.0f;
    arg0->flags |= 0x1000;
    arg0->f28 = step * D_800E61F8;
    func_80019628(arg0);
    func_8002FD98(arg0, 0);
    func_80033BA4(arg0);
    return func_80030E9C(arg0, arg1, 6.096f) != 0;
}
