#include "common_local_source_940597839272.h"

s32 func_80057DE0(void *, s32, s32, s32, s32);

void func_80058018(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;

    p = (s32 *)((u8 *)arg0 + 0x20);
    func_80057DE0(arg0, *p, arg1, arg2, arg3);
    *p = *p + 4;
}
