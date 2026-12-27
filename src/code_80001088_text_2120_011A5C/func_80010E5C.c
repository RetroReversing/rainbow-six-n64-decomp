#include "common.h"

extern f64 D_800875E0;

void func_80010E5C(u16 *arg0, s32 arg1) {
    u16 buf[4];
    u16 *dst0;
    u16 *dst1;
    u16 *src1;
    s16 i;
    s16 j;
    s32 v;
    char *base;

    dst0 = buf;
    dst1 = buf + 1;
    src1 = arg0 + 0x10;
    j = 0;
    i = 0;
    do {
        i = 0;
        do {
            *dst0 = *arg0;
            *dst1 = *src1;
            arg0++;
            src1++;
            base = (char *)(((s32)(j << 16) >> 12) + arg1);
            v = *(s32 *)buf;
            *(f32 *)(((s32)(i << 16) >> 14) + (s32) base) = (f32)((f64)(f32)v / 65536.0);
            i++;
        } while (i < 4);
        j++;
    } while (j < 4);
}
