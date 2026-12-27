#include "common.h"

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

extern void *D_8007E6A0;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80025BB0_arg1;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_80025BB0_arg0;
typedef struct {
    char pad0[0x68];
    s32 m68;
} Rec_func_80025BB0_D_8007E6A0;

void func_80025BB0(void *arg0, void *arg1) {
    (((Rec_func_80025BB0_arg1 *) arg1)->m0) = *(f32 *)(s32 *)(((((Rec_func_80025BB0_arg0 *) arg0)->mC) * 0xC) + (((Rec_func_80025BB0_D_8007E6A0 *) D_8007E6A0)->m68));
    (((Rec_func_80025BB0_arg1 *) arg1)->m4) = (f32) M2C_FIELD((((((Rec_func_80025BB0_arg0 *) arg0)->mC) * 0xC) + (((Rec_func_80025BB0_D_8007E6A0 *) D_8007E6A0)->m68)), f32 *, 4);
    (((Rec_func_80025BB0_arg1 *) arg1)->m8) = (f32) M2C_FIELD((((((Rec_func_80025BB0_arg0 *) arg0)->mC) * 0xC) + (((Rec_func_80025BB0_D_8007E6A0 *) D_8007E6A0)->m68)), f32 *, 8);
}
