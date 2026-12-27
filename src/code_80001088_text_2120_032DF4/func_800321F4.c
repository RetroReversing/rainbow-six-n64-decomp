#include "common.h"

extern float D_800CCE28;
extern float D_800CCE34;
extern float D_800CCE2C;
extern float D_800CCE38;
extern char gRenderState[];
void func_80030D7C();

typedef struct {
    f32 x;
    f32 y;
    s32 z;
} Vec2Z;

s32 func_800321F4(void *arg0, s32 arg1) {
    Vec2Z local;
    s32 var_v0;

    if (arg1 != 0) {
        func_80030D7C(arg0, &local, arg0);
    } else {
        local = *(Vec2Z *)arg0;
    }
    var_v0 = 0;
    if ((local.x >= D_800CCE28) && (local.x <= D_800CCE34) && (local.y >= D_800CCE2C) && (local.y <= D_800CCE38)) {
        var_v0 = 1;
    }
    return var_v0;
}
