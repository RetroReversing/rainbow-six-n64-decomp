#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern u16 D_80085498;
extern f32 D_800854B4[];
extern f32 D_800854B8[];

void func_8005DBF0(u16 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_a3;
    s32 var_t1;
    u16 *var_t0;

    var_t1 = 0;
    var_t0 = &D_80085498;
    var_a3 = 0;
    do {
        if (*arg0 & *var_t0) {
            *arg1 = (s32) *(f32 *)((char *)D_800854B4 + var_a3);
            *arg2 = (s32) *(f32 *)((char *)D_800854B8 + var_a3);
            *arg0 &= ~*var_t0;
            return;
        }
        var_t0++;
        var_t1++;
        var_a3 += 8;
    } while (var_t1 < 0xE);
}

