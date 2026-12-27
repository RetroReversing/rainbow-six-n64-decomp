#include "common_local_source_940597838557.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x10];
    s32 f1C;
} Sub48;

typedef struct {
    u8 pad0[0x48];
    Sub48 *f48;
} Arg3;

typedef struct {
    u8 pad0[0x128];
    struct { s32 f0; s32 f4; } arr128[0x34];
    s32 f2C8;
    u8 pad2CC[0x42C];
    f32 f6F8;
    u8 pad6FC[0x3C];
    Arg3 *f738;
    u8 pad73C[0x8];
    s16 f744;
    u8 pad746[0x6];
    s32 f74C;
    s32 f750;
    s32 f754;
    s32 f758;
    u8 pad75C[0x4];
    s32 f760;
    u8 pad764[0x18];
    s32 f77C;
    u8 pad780[0x38];
    s32 f7B8;
} Obj;

typedef struct {
    s32 flags;
    u8 pad4[0xA4];
} Info;

typedef struct {
    u8 pad0[0x351D0];
    Obj *list[0x3D];
} State8F;

void func_800195EC(void *, f32, f32, f32);
void *func_8001DCD8(s32);
s32 func_8001FCF0(void *, s8, s32);
void func_8002DD18(void *, s32, s32);
Obj *func_8002E504(s32, s32, s32);
Obj *func_8002E74C(s32);
Obj *func_8002E88C(s32);
void func_8003E948(void *, f32, f32, f32);
void func_80074710(void *, void *, void *, s32);

extern Info D_8007E6B4[];
extern s32 D_80083C30;
extern s32 D_80089398;
extern char D_8008AAE8[];
extern char D_8008AB14[];
extern char D_8008AB20[];
extern char D_8008AB28[];
extern State8F gRenderState;

Obj *func_8002E058(s32 arg0, s32 arg1, s32 arg2, Arg3 *arg3) {
    Obj *s0;

    if (arg3 == NULL) {
        arg3 = func_8001DCD8(0x58);
        if (arg3 == NULL) {
            func_80074710(D_8008AAE8, D_8008AB20, D_8008AB14, 0x1E5);
            while (1) {
            }
        }
        func_8001FCF0(arg3, 0, 0x58);
        func_8003E948(arg3, 50.0f, 50.0f, 0.0f);
    }
    if (arg1 == 0) {
        s0 = func_8002E504(arg0, 0, D_80089398);
        s0->f74C = 0;
        s0->f750 = arg2;
        s0->f758 |= 1;
        if (D_8007E6B4[arg0].flags & 0x10) {
            s0->f7B8 = 1;
        }
        s0->f77C = 0x64;
        s0->f760 = -1;
    } else if (arg1 == 2) {
        s0 = func_8002E88C(arg0);
        s0->f74C = arg1;
        s0->f750 = arg2;
        s0->f758 |= 1;
    } else {
        s0 = func_8002E74C(arg0);
        s0->f74C = 1;
        s0->f750 = arg2;
        s0->f758 |= 1;
    }
    func_800195EC(s0, arg3->f48->x, arg3->f48->y, arg3->f48->z);
    s0->f754 = 0;
    s0->f6F8 = 4.0f;
    s0->arr128[s0->f2C8].f0 = 0;
    if (arg2 != 0) {
        func_8002DD18(s0, -2, arg3->f48->f1C);
    } else {
        func_8002DD18(s0, 4, 0);
        s0->f744 = 1;
    }
    s0->f738 = arg3;
    s0->f77C = 0x64;
    gRenderState.list[D_80083C30++] = s0;
    if (D_80083C30 >= 0x3D) {
        func_80074710(D_8008AAE8, D_8008AB28, D_8008AB14, 0x224);
        while (1) {
        }
    }
    return s0;
}
