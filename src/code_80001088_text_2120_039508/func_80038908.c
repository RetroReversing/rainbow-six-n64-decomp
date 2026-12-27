#include "common_local_source_940597838711.h"

typedef struct {
    u8 pad0[0x34];
    f32 yaw;
    u8 pad38[0x2C0 - 0x38];
    s32 state;
    u8 pad2C4[0x6FC - 0x2C4];
    f32 f6FC;
    u8 pad700[0x924 - 0x700];
    f32 timer;
} Obj;

extern s32 func_8001983C(s32);
extern s32 func_800305C4(Obj *, f32, f32);
extern void func_80033290(Obj *);
extern f32 D_800E61F8;

s32 func_80038908(Obj *arg0) {
    s32 next;

    switch (arg0->state) {
        case 0:
            arg0->timer = func_8001983C(0x3C) + 0x1E;
            func_80033290(arg0);
            arg0->state = 3;
        case 3:
            arg0->timer -= D_800E61F8;
            if (arg0->timer > 0.0f) {
                return 0;
            }
            next = func_8001983C(1) + 2;
            if (next == 2) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 1;
                return 0;
            } else if (next == 3) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 2;
                return 0;
            } else {
                arg0->state = 4;
                arg0->timer = func_8001983C(0x3C) + 0x2D;
                break;
            }
        case 1:
            arg0->yaw -= 1.0f;
            if (arg0->yaw < 0.0f) {
                arg0->yaw += 360.0f;
            }
            arg0->timer -= D_800E61F8;
            if (arg0->timer > 0.0f) {
                return 0;
            }
            next = func_8001983C(4);
            if (next == 1) {
                arg0->timer = func_8001983C(0x1E) + 0x1E;
                arg0->state = 3;
                return 0;
            } else if (next == 2) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 1;
                return 0;
            } else if (next == 3) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 2;
                return 0;
            } else {
                arg0->state = 4;
                arg0->timer = func_8001983C(0x3C) + 0x2D;
                break;
            }
        case 2:
            arg0->yaw += 1.0f;
            if (arg0->yaw > 360.0f) {
                arg0->yaw -= 360.0f;
            }
            arg0->timer -= D_800E61F8;
            if (arg0->timer > 0.0f) {
                return 0;
            }
            next = func_8001983C(4);
            if (next == 1) {
                arg0->timer = func_8001983C(0x1E) + 0x1E;
                arg0->state = 3;
                return 0;
            } else if (next == 2) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 1;
                return 0;
            } else if (next == 3) {
                arg0->timer = func_8001983C(0x1E) + 0x14;
                arg0->state = 2;
                return 0;
            } else {
                arg0->state = 4;
                arg0->timer = func_8001983C(0x3C) + 0x2D;
                break;
            }
        case 4:
            arg0->timer -= D_800E61F8;
            if (arg0->timer > 0.0f) {
                return 0;
            }
            break;
    }
    return func_800305C4(arg0, arg0->f6FC, 1.0f) != 0;
}
