#include "common_local_source_940597838248.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad0[0x2];
    u16 flags;
    u8 pad1[0x2];
    s16 idx;
    f32 time;
    u8 pad2[0x8];
    f32 *times;
    Vec4 *keys;
    u8 pad3[0x18];
    Vec4 *out;
} Anim;

void func_80018650(Vec4 *, Vec4 *);
void func_80018A50(Vec4 *, Vec4 *, Vec4 *, f32);
void func_80018C14(Vec4 *, Vec4 *, Vec4 *, f32);
f32 func_8001A958(Anim *, f32, s16);

void func_8001AF04(Anim *arg0) {
    Vec4 *out = arg0->out;
    s16 idx = arg0->idx;

    if (arg0->times[idx + 1] < arg0->time) {
        func_80018650(out, &arg0->keys[idx + 1]);
    } else if (arg0->time <= arg0->times[idx]) {
        func_80018650(out, &arg0->keys[idx]);
    } else {
        f32 t = func_8001A958(arg0, arg0->time, idx);
        Vec4 *k0 = &arg0->keys[idx];
        Vec4 *k1 = &arg0->keys[idx + 1];
        if (arg0->flags & 8) {
            func_80018C14(out, k0, k1, t);
        } else {
            func_80018A50(out, k0, k1, t);
        }
    }
}
