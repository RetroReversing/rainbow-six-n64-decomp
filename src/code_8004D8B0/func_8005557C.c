#include "common_local_source_940597839248.h"

s32 func_80021F50(void);
s32 func_80054A28(void *, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_8005557C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    volatile u64 scratch;
    s32 i;
    u8 *p;
    s32 s2;
    s32 s1;

    s2 = arg4;
    s1 = arg5;
    p = (u8 *)func_80021F50() + 8;
    i = 0;
    if (arg1 > 0) {
        do {
            i++;
            p += *(s32 *)(p + 0xC) + 0x10;
        } while (i < arg1);
    }
    if (s2 == -1) {
        s2 = *(u16 *)(p + 2);
    }
    if (s1 == -1) {
        s1 = *(u16 *)(p + 4);
    }
    return func_80054A28(p, arg2, arg3, s2, s1, arg6, arg7, arg8, arg9);
}
