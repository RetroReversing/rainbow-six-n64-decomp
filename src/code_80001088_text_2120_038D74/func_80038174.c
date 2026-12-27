#include "common_local_source_940597838706.h"

typedef struct {
    u8 pad0[0x2C0];
    s32 state;    /* 0x2C0 */
    u8 pad2C4[0x438];
    f32 yaw;      /* 0x6FC */
    u8 pad700[0x224];
    f32 timer;    /* 0x924 */
    f32 m928;     /* 0x928 */
    f32 m92C;     /* 0x92C */
} Obj;

extern s32 func_800305C4(Obj *, f32, f32);
extern void func_80033290(Obj *);
extern f32 D_800E61F8;

s32 func_80038174(Obj *obj) {
    switch (obj->state) {
        case 0:
            obj->m928 = obj->yaw;
            obj->m92C = obj->m928 - 60.0f;
            while (obj->m92C < 0.0f) { obj->m92C += 360.0f; }
            func_80033290(obj);
            obj->state = 2;
            obj->timer = 60.0f;
        case 2:
            obj->timer -= D_800E61F8;
            if (obj->timer > 0.0f) {
                return 0;
            }
            obj->state = 1;
        case 1:
            if (func_800305C4(obj, obj->m92C, 8.0f) == 0) {
                return 0;
            }
            obj->state = 3;
            obj->timer = 60.0f;
        case 3:
            obj->timer -= D_800E61F8;
            if (obj->timer > 0.0f) {
                return 0;
            }
            obj->m92C = obj->m928 + 60.0f;
            while (obj->m92C > 360.0f) {
                obj->m92C -= 360.0f;
            }
            obj->state = 8;
        case 8:
            if (func_800305C4(obj, obj->m928, 8.0f) == 0) {
                return 0;
            }
            obj->state = 4;
            obj->timer = 60.0f;
        case 4:
            obj->timer -= D_800E61F8;
            if (obj->timer > 0.0f) {
                return 0;
            }
            obj->state = 7;
        case 7:
            if (func_800305C4(obj, obj->m92C, 8.0f) == 0) {
                return 0;
            }
            obj->state = 5;
            obj->timer = 60.0f;
        case 5:
            obj->timer -= D_800E61F8;
            if (obj->timer > 0.0f) {
                return 0;
            }
            obj->state = 9;
        case 9:
            if (func_800305C4(obj, obj->m928, 8.0f) == 0) {
                return 0;
            }
            obj->state = 6;
            obj->timer = 60.0f;
        case 6:
            obj->timer -= D_800E61F8;
            if (obj->timer > 0.0f) {
                return 0;
            }
            obj->state = 10;
        case 10:
        default:
            return 1;
    }
}
