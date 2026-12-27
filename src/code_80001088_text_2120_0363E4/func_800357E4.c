#include "common_local_source_940597838686.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f *ptr;
    s32 pad4;
} Item;

typedef struct {
    u8 pad0[0x110];
    s32 f110;
    u8 pad114[0x18];
    Item items[0x32];
    s32 pad2BC;
    s32 state;
    s32 pad2C4;
    s32 idx;
    u8 pad2CC[0x42C];
    f32 f6F8;
    f32 f6FC;
} Obj;

void func_8002E00C(Obj *, s32);
void func_80030F90(Obj *);
void *func_80030FE8(Obj *);
void func_80037378(Obj *);
s32 func_8002DE9C(Obj *, s32, s32);
s32 func_8002FB84(Obj *, Vec3f *);
s32 func_800308D0(Obj *);
s32 func_80030F14(Obj *, f32 *);
s32 func_800331C8(Obj *);
s32 func_800352A0(Obj *);
extern f32 D_80083CA0;

void func_800357E4(Obj *arg0) {
    f32 pos[8];
    Vec3f *s1;
    s32 flag;

    switch (arg0->state) {
    case 0:
        func_8002E00C(arg0, 0x64);
        arg0->f6F8 = 14.0f;
        func_800331C8(arg0);
        s1 = arg0->items[arg0->idx].ptr;
        if (s1 == NULL) {
            arg0->state = 2;
            break;
        }
        func_80030F90(arg0);
        flag = 1;
        if ((D_80083CA0 <= 0.0f) && (func_8002FB84(arg0, s1) != 0)) {
            flag = 0;
            D_80083CA0 += 10.0f;
        }
        if (flag != 0) {
            pos[0] = s1->x;
            pos[1] = s1->y;
            pos[2] = s1->z;
            pos[3] = 0.0f;
            func_80030F14(arg0, pos);
        }
        arg0->state = 1;
    case 1:
        func_80037378(arg0);
        if (func_80030FE8(arg0) != NULL) {
            if (arg0->f110 == 0) {
                arg0->f6F8 = 14.0f;
                func_800331C8(arg0);
                func_800308D0(arg0);
                break;
            }
            func_800352A0(arg0);
            break;
        }
        if (arg0->f110 != 0) {
            func_800352A0(arg0);
            break;
        }
        arg0->state = 2;
    case 2:
        func_80037378(arg0);
        func_8002DE9C(arg0, 0x12, (s32)arg0->f6FC);
        break;
    }
}
