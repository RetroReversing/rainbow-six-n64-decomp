#include "common.h"

struct Out {
    f32 fx;
    f32 fy;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
};

struct In {
    s16 x;
    s16 y;
    u32 flags;
};

struct Bits {
    s32 a;
    s32 b;
    s32 c;
};

void func_8006277C(struct Out *arg0, struct In *arg1, struct Bits *arg2) {
    s32 var_v0;

    arg0->fx = (f32) arg1->x;
    {
      __typeof__(((f32) arg1->y) + 0) callArg = (f32) arg1->y;
      arg0->f8 = 0;
      arg0->fy = callArg;
    }
    switch (arg1->flags >> 28) {
    case 1:
        var_v0 = -2;
        break;
    case 2:
        var_v0 = 1;
        break;
    case 3:
        var_v0 = 0x18;
        break;
    case 4:
        var_v0 = 0x1B;
        break;
    case 5:
        var_v0 = 0x39;
        break;
    default:
        goto done;
    }
    arg0->f14 = var_v0;
done:
    arg0->fC = *(u8 *) &arg1->flags & 0xF;
    arg0->f10 = 1;
    arg0->f18 = *(u16 *) &arg1->flags & 0xF;
    arg2->a = (arg1->flags >> 9) & 0x7F;
    arg2->b = (arg1->flags >> 3) & 0x3F;
    arg2->c = (arg1->flags >> 1) & 3;
}
