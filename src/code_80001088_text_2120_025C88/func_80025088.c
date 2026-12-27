#include "common_local_source_940597838418.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x8];
    Vec3f v8;
    s32 pad14;
    s16 id;
    s16 pad1A;
    Vec3f v1C;
    u8 pad28[0x8];
    Vec3f pos;
} Obj;

void Vec3f_Add(Vec3f *, Vec3f *, Vec3f *);
void func_8000F1CC(Vec3f *, Vec3f *);
void func_8000ED40(Vec3f *, f32);

void func_80025088(Obj *arg0, s16 *arg1, Vec3f *arg2, Vec3f *arg3, f32 arg4) {
    Vec3f a;
    Vec3f b;

    if (*arg1 == arg0->id) {
        func_8000F1CC(&a, &arg0->v1C);
        func_8000F1CC(&b, &arg0->v8);
    } else {
        func_8000F1CC(&a, &arg0->v8);
        func_8000F1CC(&b, &arg0->v1C);
    }
    func_8000ED40(&a, arg4);
    func_8000ED40(&b, arg4);
    Vec3f_Add(arg2, &arg0->pos, &a);
    Vec3f_Add(arg3, &arg0->pos, &b);
}
