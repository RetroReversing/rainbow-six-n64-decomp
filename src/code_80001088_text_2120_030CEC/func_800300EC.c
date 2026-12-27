#include "common_local_source_940597838588.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x14];
    f32 unk1C;
    f32 unk20;
} Node;

typedef struct {
    Node *node;
    s32 pad4;
} Slot;

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x124];
    Slot slots[1];
    u8 pad134[0x18C];
    s32 state;
    u8 pad2C4[4];
    s32 slotIdx;
    u8 pad2CC[0x430];
    f32 yaw;
    u8 pad700[0x224];
    f32 timer;
} Obj;

f32 func_80012B70(f32);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);
f32 func_80030474(f32, f32);
s32 func_80030C94(Obj *, void *, f32);
void func_80030F14(Obj *, Vec4f *);
void *func_80030F64(Obj *);
void *func_80030FE8(Obj *);
void func_800331C8(Obj *);
void func_80033290(Obj *);
void func_80033320(Obj *);
void func_80033348(Obj *);
void func_80033370(Obj *);

extern f32 D_800E61F8;

s32 func_800300EC(Obj *arg0) {
    Vec4f pos;
    Node *node;
    f32 a0;
    f32 a1;
    f32 ang;
    f32 s;
    f32 diff;

    switch (arg0->state) {
        case 0:
            node = arg0->slots[arg0->slotIdx].node;
            a0 = func_80012BFC(node->unk20, node->unk1C);
            a1 = func_80012BFC(node->y - arg0->y, node->x - arg0->x);
            s = func_80030474(a0, a1);
            if (s >= 0.0f) {
                ang = a1 + 90.0f;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
            } else {
                ang = a1 - 90.0f;
                if (ang < 0.0f) {
                    ang += 360.0f;
                }
            }
            s = func_80012BA0(ang);
            a0 = func_80012B70(ang);
            pos.x = arg0->x + (s * 2.0) * 30.48;
            pos.y = arg0->y + (a0 * 2.0) * 30.48;
            pos.z = 0.0f;
            pos.w = 0.0f;
            func_80030F14(arg0, &pos);
            diff = func_80030474(arg0->yaw, ang);
            if ((diff >= -45.0f) & (diff <= 45.0f)) {
                func_800331C8(arg0);
            } else if ((diff > -135.0f) & (diff < -45.0f)) {
                func_80033348(arg0);
            } else if ((diff < 135.0f) & (diff > 45.0f)) {
                func_80033320(arg0);
            } else {
                func_80033370(arg0);
            }
            arg0->state = 1;
        case 1:
            if (func_80030C94(arg0, func_80030FE8(arg0), 152.4f) == 0) {
                return 0;
            }
            func_80030F64(arg0);
            func_80033290(arg0);
            arg0->state = 2;
        case 2:
            arg0->state = 3;
            arg0->timer = 60.0f;
        case 3:
            arg0->timer -= D_800E61F8;
            if (arg0->timer > 0.0f) {
                return 0;
            }
            func_80033290(arg0);
            return 1;
        default:
            return 1;
    }
}
