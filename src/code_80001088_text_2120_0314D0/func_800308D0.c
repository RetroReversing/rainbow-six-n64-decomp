#include "common_local_source_940597838592.h"

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[4];
    s32 unkC;
} Node;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x4];
    u8 unkC[0xC];
    s32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[8];
    f32 unk34;
    u8 pad38[0xD8];
    s32 unk110;
    u8 pad114[0x5E4];
    f32 speed;
    f32 yaw;
    u8 pad700[8];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 pad714[0x38];
    s32 unk74C;
    u8 pad750[8];
    s32 flags;
} Obj;

f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
void func_80019628(Obj *);
s32 func_8002796C(s32, void *, Obj *);
void func_8002DE9C(Obj *, s32, s32);
s32 func_8002FC60(void);
void func_8002FD98(Obj *, s32);
s32 func_8002FFD8(Obj *);
f32 func_80030474(f32, f32);
s32 func_80030DC8(Obj *, Node *);
Node *func_80030F64(Obj *);
Node *func_80030FE8(Obj *);
void func_80033290(Obj *);
void func_80033BA4(Obj *);
void func_8003E6B0(Obj *);

extern s32 D_80083EF4;
extern f32 D_800E61F8;

void func_800308D0(Obj *arg0) {
    Node *node;
    f32 targetYaw;
    f32 diff;
    f32 c;
    f32 s;
    f32 z;
    Obj *p;

    if (D_80083EF4 != 0) {
        return;
    }
    if (arg0->unk110 != 0 && func_8002FC60() != 0) {
        return;
    }
    node = func_80030FE8(arg0);
    p = arg0;
    if (node == NULL) {
        func_80033290(arg0);
        func_8002DE9C(arg0, 0, 0);
        return;
    }
    if (func_80030DC8(arg0, node) != 0) {
        if (node->unkC != 0) {
            func_8003E6B0(arg0);
            node = func_80030FE8(arg0);
            if (node == NULL) {
                return;
            }
        } else {
            node = func_80030F64(arg0);
            if (node == NULL) {
                return;
            }
        }
    }
    targetYaw = func_80012BFC(node->y - p->y, node->x - p->x);
    if (arg0->yaw == 999999.0f) {
        arg0->yaw = targetYaw;
    }
    diff = func_80030474(arg0->yaw, targetYaw);
    if (arg0->yaw > targetYaw - 0.5f && arg0->yaw < targetYaw + 0.5f) {
        diff = 0.0f;
        arg0->yaw = targetYaw;
    }
    if (diff != 0.0f) {
        if (diff > 0.0f) {
            if (diff > 30.0f) {
                arg0->yaw += 30.0f;
            } else {
                arg0->yaw += diff;
            }
        } else if (diff < -30.0f) {
            arg0->yaw -= 30.0f;
        } else {
            arg0->yaw += diff;
        }
    }
    while (arg0->yaw < 0.0f) {
        arg0->yaw += 360.0f;
    }
    while (arg0->yaw > 359.0f) {
        arg0->yaw -= 360.0f;
    }
    c = func_80012BA0(arg0->yaw);
    s = func_80012B70(arg0->yaw);
    arg0->dirX = c;
    arg0->dirY = s;
    z = 0.0f;
    arg0->dirZ = z;
    arg0->unk28 = arg0->speed * D_800E61F8;
    if ((diff > 90.0f) | (diff < -90.0f)) {
        arg0->unk28 = (arg0->speed / 2.0f) * D_800E61F8;
    }
    arg0->unk1C = c;
    arg0->unk20 = s;
    arg0->unk24 = z;
    arg0->unk34 = arg0->yaw;
    arg0->flags |= 0x1000;
    if (func_8002FFD8(arg0) == 0) {
        func_80019628(arg0);
        if (arg0->unk74C != 1) {
            arg0->unk110 = func_8002796C(arg0->unk18, arg0->unkC, arg0);
        }
        func_8002FD98(arg0, 0);
        func_80033BA4(arg0);
    }
}
