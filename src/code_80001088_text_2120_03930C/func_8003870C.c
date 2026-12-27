#include "common_local_source_940597838710.h"

typedef struct {
    u8 pad0[0x6FC];
    f32 angle;
    u8 pad700[0xBC];
    s32 flag;
} Sub;
typedef struct {
    u8 pad0[0x2C0];
    u32 state;
    u8 pad2C4[0x664];
    f32 saved_angle;
    f32 target_angle;
    f32 sweep_angle;
} Obj;
Sub *func_80032BF4(void);
s32 func_800305C4(Obj *, f32, f32);

void func_8003870C(Obj *arg0) {
    Sub *sub = func_80032BF4();
    if (sub->flag != 0) {
        arg0->state = 6;
    }
    switch (arg0->state) {
        case 0:
            arg0->saved_angle = sub->angle;
            arg0->target_angle = sub->angle - 180.0f;
            if (arg0->target_angle < 0.0f) {
                arg0->target_angle += 360.0f;
            }
        case 1:
            if (!func_800305C4(arg0, arg0->target_angle, 90.0f)) {
                return;
            }
            arg0->state = 2;
        case 2:
            arg0->sweep_angle = arg0->target_angle + 10.0f;
            if (arg0->sweep_angle > 360.0f) {
                arg0->sweep_angle -= 360.0f;
            }
            arg0->state = 3;
        case 3:
            if (arg0->saved_angle != sub->angle) {
                arg0->state = 0;
                return;
            }
            if (!func_800305C4(arg0, arg0->sweep_angle, 4.0f)) {
                return;
            }
            arg0->state = 4;
        case 4:
            arg0->sweep_angle = arg0->target_angle - 10.0f;
            if (arg0->sweep_angle < 0.0f) {
                arg0->sweep_angle += 360.0f;
            }
            arg0->state = 5;
        case 5:
            if (arg0->saved_angle != sub->angle) {
                arg0->state = 0;
                return;
            }
            if (func_800305C4(arg0, arg0->sweep_angle, 4.0f)) {
                arg0->state = 2;
                return;
            }
            break;
        case 6:
            if (sub->flag == 0) {
                arg0->state = 0;
                return;
            }
            arg0->saved_angle = sub->angle;
            arg0->target_angle = sub->angle;
            arg0->state = 1;
            break;
    }
}
