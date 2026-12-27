#include "common_local_source_940597838246.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[2];
    s16 idx;
    f32 t;
    u8 padC[8];
    f32 *times;
    Vec3f *vecs;
    u8 pad1C[0x18];
    Vec3f *out;
} Obj;

void func_8000F1CC(Vec3f *, Vec3f *);
void func_8000F288(Vec3f *, Vec3f *, Vec3f *, f32);
void func_8000F2E0(Vec3f *, Vec3f *, Vec3f *, f32);
f32 func_8001A958(Obj *, f32, s32);

void func_8001AD8C(Obj *arg0) {
    s32 i = arg0->idx;
    f32 t = arg0->t;
    Vec3f *out = arg0->out;

    if (t > arg0->times[i + 1]) {
        func_8000F1CC(out, &arg0->vecs[i + 1]);
    } else if (t <= arg0->times[i]) {
        func_8000F1CC(out, &arg0->vecs[i]);
    } else {
        f32 u = func_8001A958(arg0, t, i);
        Vec3f *v0 = &arg0->vecs[i];
        Vec3f *v1 = &arg0->vecs[i + 1];
        if (arg0->flags & 8) {
            func_8000F2E0(out, v0, v1, u);
        } else {
            func_8000F288(out, v0, v1, u);
        }
    }
}
