#include "common_local_source_940597838808.h"

typedef struct {
    u8 pad0[0x2C0];
    s32 state;
    u8 pad2C4[0x660];
    f32 cur;
    f32 max;
} Actor;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} Globals;

void func_80019C5C(Actor *, s32, s32);
void func_80019CC8(Actor *, s32, s32);
void func_8002F3D0(Actor *, s32);
extern Globals D_800E2FB0;

s32 func_8003D7D4(Actor *arg0) {
    switch (arg0->state) {
        case 0:
            func_8002F3D0(arg0, 0x4D001);
            func_80019CC8(arg0, 3, 0);
            arg0->state = 1;
            arg0->max *= 300.0f;
        case 1:
            arg0->cur += D_800E2FB0.dt;
            if (arg0->cur < arg0->max) {
                break;
            }
        case 2:
            func_80019C5C(arg0, 2, 0x10001);
            func_80019C5C(arg0, 3, 0x10001);
            arg0->state = 0;
            return 1;
        default:
            arg0->state = 0;
            break;
    }
    return 0;
}
