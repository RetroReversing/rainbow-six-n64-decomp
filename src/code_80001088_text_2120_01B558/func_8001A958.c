#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800626A8 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008D268 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8001A958(void *arg0, f32 arg1, s32 arg2) {
    f32 temp_fv1;
    void *temp_a2;

    temp_a2 = ((s32) (arg2 << 0x10) >> 0xE) + M2C_FIELD(arg0, s32 *, 20);
    temp_fv1 = M2C_FIELD(temp_a2, f32 *, 0);
    return (arg1 - temp_fv1) / (M2C_FIELD(temp_a2, f32 *, 4) - temp_fv1);
}

