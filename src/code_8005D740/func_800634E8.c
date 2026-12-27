#include "common.h"

s8 func_80062E40(u32);

void func_800634E8(u32 *arg0, s8 *arg1) {
    *arg1 = func_80062E40(arg0[0] >> 27);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[0] >> 22) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[0] >> 17) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[0] >> 12) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[0] >> 7) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[0] >> 2) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40(arg0[1] >> 27);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[1] >> 22) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[1] >> 17) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[1] >> 12) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[1] >> 7) & 0x1F);
    arg1 = arg1 + 1;
    *arg1 = func_80062E40((arg0[1] >> 2) & 0x1F);
    arg1[1] = 0;
}
