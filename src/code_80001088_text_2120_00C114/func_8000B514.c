#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 D_80087488;
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

typedef struct {
    char pad0[0x20];
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x8];
    f32 m34;
    f32 m38;
    f32 m3C;
    f32 m40;
} Rec_func_8000B514_arg0;

void func_8000B514(void *arg0) {
    f32 temp_fv1;

    (((Rec_func_8000B514_arg0 *) arg0)->m20) = (f32) ((((Rec_func_8000B514_arg0 *) arg0)->m20) + ((((Rec_func_8000B514_arg0 *) arg0)->m38) * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    (((Rec_func_8000B514_arg0 *) arg0)->m24) = (f32) ((((Rec_func_8000B514_arg0 *) arg0)->m24) + ((((Rec_func_8000B514_arg0 *) arg0)->m3C) * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    temp_fv1 = (((Rec_func_8000B514_arg0 *) arg0)->m28) + ((((Rec_func_8000B514_arg0 *) arg0)->m40) * M2C_FIELD(&gWorld, f32 *, 0x3248));
    (((Rec_func_8000B514_arg0 *) arg0)->m34) = (f32) ((f64) (((Rec_func_8000B514_arg0 *) arg0)->m34) + D_80087488);
    (((Rec_func_8000B514_arg0 *) arg0)->m40) = (f32) ((((Rec_func_8000B514_arg0 *) arg0)->m40) - M2C_FIELD(&gRenderState, f32 *, 0x30114));
    (((Rec_func_8000B514_arg0 *) arg0)->m28) = temp_fv1;
}

