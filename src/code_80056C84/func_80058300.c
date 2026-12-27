#include "common_local_source_940597839279.h"

typedef struct Sub2 {
    s32 pad0;
    s32 m4;
} Sub2;
typedef struct Sub1 {
    f32 m0;
    f32 m4;
    u8 pad8[0x20];
    Sub2 *m28;
} Sub1;
typedef struct Arg1 {
    u8 pad0[0x48];
    Sub1 *m48;
} Arg1;
typedef struct Arg0 {
    s32 m0;
    Arg1 *m4;
    u8 pad8[8];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    Sub1 *m28;
    f32 m2C;
    f32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
} Arg0;
s32 func_8001FCF0(s32, s32, s32);
s32 func_80058128(Arg0 *);
void func_80058300(Arg0 *arg0, Arg1 *arg1, s32 arg2, s32 arg3) {
    if (arg0->m4 != arg1) {
        arg0->m4 = arg1;
        arg0->m10 = arg2;
        arg0->m14 = arg3;
        func_8001FCF0(arg0->m1C, 0, 0x2000);
        func_80058128(arg0);
        arg0->m24 = 0;
        arg0->m28 = arg1->m48;
        arg0->m2C = arg0->m28->m0;
        arg0->m30 = arg0->m28->m4;
        arg0->m34 = 0;
        arg0->m40 = 2;
        arg0->m3C = arg1->m48->m28->m4;
    }
}
