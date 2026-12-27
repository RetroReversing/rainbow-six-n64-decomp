#include "common_local_source_940597838810.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 padC[0x2B4];
    s32 state;
    u8 pad2C4[0x430];
    s32 m6F4;
    f32 m6F8;
    u8 pad6FC[0x22C];
    f32 m928;
} Actor;

extern Actor *D_800C4800;
f32 func_80012BFC(f32 y, f32 x);
s32 func_800305C4(Actor *arg0, f32 angle, f32 speed);
void func_800308D0(Actor *arg0);
void func_800331C8(Actor *arg0);
void func_80033290(Actor *arg0);

void func_8003DB80(Actor *arg0) {
    Vec3f diff;
    Actor *t;

    switch (arg0->state) {
    case 0:
        arg0->state = 1;
    case 1:
        if (arg0->m6F4 != 0) {
            arg0->m6F8 = 14.0f;
            func_800331C8(arg0);
            func_800308D0(arg0);
            break;
        }
        t = D_800C4800;
        diff.x = t->pos.x - arg0->pos.x;
        diff.y = t->pos.y - arg0->pos.y;
        diff.z = t->pos.z - arg0->pos.z;
        arg0->m928 = func_80012BFC(diff.y, diff.x);
        arg0->state = 2;
    case 2:
        if (func_800305C4(arg0, arg0->m928, 90.0f) != 0) {
            t = D_800C4800;
            if (t->state < 3) {
                t->state = 3;
            }
            func_80033290(arg0);
            arg0->state = 3;
        }
        break;
    }
}
