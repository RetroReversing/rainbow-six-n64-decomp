#include "common_local_source_940597838697.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x10];
    f32 m10;
    u8 pad14[0xC];
    f32 m20;
} Bone;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    u8 pad84[0x678];
    f32 m6FC;
    u8 pad700[0x4C];
    s32 m74C;
    u8 pad750[0x8];
    s32 m758;
    u8 pad75C[0x2C];
    s32 m788;
} Actor;

Bone *func_80005038(Actor *, s32);
f32 func_8000EEF0(Actor *, Actor *);
f32 func_80012BFC(f32, f32);
s32 func_8002DA9C(Actor *);
s32 func_8002DAD0(Actor *);
f32 func_80030474(f32, f32);
s32 func_80031D58(Actor *, s32);
s32 func_8003542C(Actor *, Actor *, s32);

extern s32 D_80083C18;
extern s32 D_80083C20;

s32 func_80037534(Actor *arg0, Actor *arg1) {
    f32 fov;
    f32 range;
    f32 dist;
    f32 targetAngle;
    f32 facing;
    f32 diff;
    Bone *bone;

    if (arg0 == NULL || arg1 == NULL || arg0 == arg1) {
        return 0;
    }
    if (arg1->m74C == 1 || arg1->m74C == 2) {
        return 0;
    }
    if (arg1->m758 & 6) {
        return 0;
    }
    if (func_8002DA9C(arg1) != 0) {
        return 0;
    }
    if (D_80083C20 != 0 && func_8002DAD0(arg0) != 0) {
        return 0;
    }
    if (func_80031D58(arg1, 0x17) != 0) {
        return 0;
    }
    if (arg0->m788 > 85) {
        fov = 90.0f;
    } else if (arg0->m788 > 70) {
        fov = 75.0f;
    } else {
        fov = 55.0f;
    }
    if (func_8002DAD0(arg0) != 0) {
        range = 3048.0 - D_80083C18 * 0.0;
    } else {
        range = 2438.4 + D_80083C18 * 304.8;
    }
    range += (arg0->m788 / 100.0f) * 609.6f;
    dist = func_8000EEF0(arg1, arg0);
    if (dist < 457.2 && func_8003542C(arg0, arg1, 0) != 0) {
        return 1;
    }
    if (dist > range) {
        return 0;
    }
    targetAngle = func_80012BFC(arg1->pos.y - arg0->pos.y, arg1->pos.x - arg0->pos.x);
    if (arg0->flags & 2) {
        facing = arg0->m6FC;
    } else {
        bone = func_80005038(arg0, 4);
        facing = func_80012BFC(bone->m10, bone->m20) - 90.0;
    }
    targetAngle = func_80030474(facing, targetAngle);
    if (!(targetAngle < 0.0f)) {
        diff = targetAngle;
    } else {
        diff = -targetAngle;
    }
    if (diff > fov) {
        return 0;
    }
    if (func_8003542C(arg0, arg1, 0) != 0) {
        return 1;
    }
    return 0;
}
