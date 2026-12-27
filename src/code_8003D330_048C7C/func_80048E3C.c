#include "common.h"

void func_80056C84(void *, s32, s32);
s32 func_80041364(s32, s32, s32);
void *func_800416E0(f32, s32, s32, s32);
s32 func_800417EC(void *);
s32 func_8004261C(void *, void *);
s32 func_80044F38(s32, s32);
s32 func_80048D80(void *, f32, f32, s32 *, s32 *);

void func_80048E3C(char *arg0, f32 *arg1, s32 arg2) {
    s32 sp18, sp1C;
    s32 a, b;
    char *t;

    if (arg2 & 0xFF) {
        t = func_800416E0(0.25f, 1, 0, 8);
        func_80041364(*(s32 *)(t + 0xC), (s32)arg1[0], (s32)arg1[1]);
        func_8004261C(arg0, t);
        func_800417EC(t);
        a = *(s16 *)(arg0 + 0x4C) + (*(s16 *)(arg0 + 0x50) / 2);
        b = *(s16 *)(arg0 + 0x4E) + (*(s16 *)(arg0 + 0x52) / 2);
        func_80044F38(a, b);
        return;
    }
    func_80041364(*(s32 *)(arg0 + 0xC), (s32)arg1[0], (s32)arg1[1]);
    func_80056C84(*(void **)(arg0 + 0x24), *(s32 *)&arg1[0], *(s32 *)&arg1[1]);
    if (func_80048D80(arg0, arg1[0], arg1[1], &sp18, &sp1C) & 0xFF) {
        func_80044F38(sp18, sp1C);
    }
}
