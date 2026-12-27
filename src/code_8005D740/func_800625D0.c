#include "common.h"

struct Out {
    s16 x;
    s16 y;
    u32 b0 : 4;
    u32 b1 : 4;
    u32 b2 : 4;
    u32 b3 : 4;
    u32 b4 : 7;
    u32 b5 : 6;
    u32 b6 : 2;
    u32 b7 : 1;
};

struct In {
    f32 fx;
    f32 fy;
    s32 f8;
    s32 fC;
    s32 f10;
    u32 f14;
    s32 f18;
};

struct Bits {
    s32 a;
    s32 b;
    s32 c;
};

void func_800625D0(struct Out *arg0, struct In *arg1, struct Bits *arg2) {
    arg0->x = arg1->fx;
    arg0->y = arg1->fy;
    switch (arg1->f14) {
    case -2:
        arg0->b0 = 1;
        break;
    case 1:
        arg0->b0 = 2;
        break;
    case 0x18:
        arg0->b0 = 3;
        break;
    case 0x1B:
        arg0->b0 = 4;
        break;
    case 0x39:
        arg0->b0 = 5;
        break;
    }
    arg0->b1 = arg1->fC;
    arg0->b2 = arg1->f10;
    arg0->b3 = arg1->f18;
    arg0->b4 = arg2->a;
    arg0->b5 = arg2->b;
    arg0->b6 = arg2->c;
}
