#include "common.h"

void func_8002DCF0(void *);
void func_8002E2B8(void *);
s32 func_80074710(s32 *, s32 *, s32 *, s32);
extern s32 D_8008AAE8;
extern s32 D_8008AB10;
extern s32 D_8008AB14;

void func_8002DD18(char *arg0, s32 arg1, s32 arg2) {
int __repair_literal;

    s32 n;
    s32 *temp;

    if (*(s32 *)(arg0 + 0x2C8) >= 0x32) {
        func_8002DCF0(arg0);
        func_80074710(&D_8008AAE8, &D_8008AB10, &D_8008AB14, 0x160);
        for (;;) {}
    }
    n = *(s32 *)(arg0 + 0x2C8) + 1;
    *(s32 *)(arg0 + 0x2C8) = n;
__repair_literal = 8;

    *(s32 *)(arg0 + n * __repair_literal + 0x128) = arg1;
    temp = (s32 *)(arg0 + *(s32 *)(arg0 + 0x2C8) * 8 + 0x12C);
    *temp = arg2;
    func_8002E2B8(arg0);
    if (*(s32 *)(arg0 + 0x7C0) != 0) {
        func_8002DCF0(arg0);
    }
}
