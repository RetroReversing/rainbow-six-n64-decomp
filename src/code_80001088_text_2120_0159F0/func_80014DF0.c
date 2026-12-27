#include "common_local_source_940597838116.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u8 pad24[9];
    u8 f2D;
    u8 f2E;
    u8 f2F;
} Mat;

typedef struct {
    u8 pad0[0x8C];
    s32 f8C;
    s32 f90;
    s32 f94;
} Cfg;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

extern Mat D_8007E120;
extern Mat D_8007E220;
extern Mat D_8007E260;
extern Mat D_8007E2A0;
extern Cfg *D_8007E300;
extern u32 D_800EACBC;
extern void func_80014F64(Mat *mat, void *arg1);

void func_80014DF0(Mat *arg0, void *arg1) {
    if (D_8007E300->f94 != 0) {
        D_8007E260.f2D = D_8007E300->f94;
        D_8007E220.f2D = D_8007E300->f94;
        if (arg0 == &D_8007E120) {
            func_80014F64(&D_8007E260, arg1);
            return;
        }
        D_8007E220.f20 = arg0->f20 & ~0x10000;
        if (arg0->f0 & 0x8000) {
            D_8007E220.f18 = 0x404A50;
            D_8007E220.f2F = arg0->f2F;
            D_8007E220.fC = arg0->fC;
            D_8007E220.f14 = arg0->fC;
        } else {
            D_8007E220.f18 = 0x443078;
            D_8007E220.fC = arg0->fC;
            D_8007E220.f14 = arg0->fC;
        }
        func_80014F64(&D_8007E220, arg1);
    } else if (D_8007E300->f90 != 0) {
        D_8007E2A0.f20 = arg0->f20 & ~0x10000;
        D_8007E2A0.f8 = arg0->f8;
        D_8007E2A0.f10 = arg0->f8;
        func_80014F64(&D_8007E2A0, arg1);
    } else if (D_8007E300->f8C != 0) {
        u8 saved[4];
        Color *c = (Color *)&D_800EACBC;
        *(u32 *)saved = *(u32 *)c;
        c->r = 0x80;
        c->g = 0;
        c->b = 0;
        func_80014F64(arg0, arg1);
        *(u32 *)c = *(u32 *)saved;
    } else {
        func_80014F64(arg0, arg1);
    }
}
