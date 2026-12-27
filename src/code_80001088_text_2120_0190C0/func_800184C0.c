#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80064EA8 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* identical to func_8008EE08 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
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

f32 func_800189A4();                                /* extern */
extern f64 D_80087B00;

void func_800184C0(void *arg0) {
    f32 temp_fv0;

    temp_fv0 = func_800189A4();
    if (D_80087B00 <= (f64) temp_fv0) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) / temp_fv0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) / temp_fv0);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) / temp_fv0);
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) / temp_fv0);
    }
}

