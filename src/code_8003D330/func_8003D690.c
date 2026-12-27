#include "common_local_source_940597838807.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;          /* 0x00 */
    u8 pad0C[0x2B4];
    s32 state;          /* 0x2C0 */
    u8 pad2C4[0x438];
    f32 f6FC;           /* 0x6FC */
    u8 pad700[0xBC];
    Vec3f *target;      /* 0x7BC */
    u8 pad7C0[0x164];
    f32 f924;           /* 0x924 */
    f32 f928;           /* 0x928 */
} Obj;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} GfxCtx;

f32 func_80012BFC(f32, f32);
void func_8002DD18(Obj *, s32, s32);
void func_8002DDBC(Obj *);
s32 func_800305C4(Obj *, f32, f32);

extern GfxCtx D_800E2FB0;

s32 func_8003D690(Obj *arg0) {
    Vec3f *target = arg0->target;

    switch (arg0->state) {
    case 0:
        arg0->f928 = arg0->f6FC;
        if (target != NULL) {
            Vec3f diff;
            diff.x = target->x - arg0->pos.x;
            diff.y = target->y - arg0->pos.y;
            diff.z = target->z - arg0->pos.z;
            arg0->f928 = func_80012BFC(diff.y, diff.x);
        }
        arg0->state = 1;
    case 1:
        func_800305C4(arg0, arg0->f928, 270.0f);
        arg0->f924 += D_800E2FB0.dt;
        if (arg0->f924 < 30.0) {
            break;
        }
        arg0->state = 2;
    case 2:
        if (!func_800305C4(arg0, arg0->f928, 270.0f)) {
            break;
        }
        arg0->state = 3;
    case 3:
        func_8002DDBC(arg0);
        func_8002DD18(arg0, 0xE, 0);
        arg0->state = 0;
        return 1;
    default:
        arg0->state = 0;
        break;
    }
    return 0;
}
