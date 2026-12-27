#include "common_local_source_940597838420.h"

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

s32 acquireTexture(s32);                             /* extern */
M2C_UNK func_80025160();                            /* extern */
extern s32 gCurOwnerId;
extern s32 D_80081550;

typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x4];
    s32 mC;
    s32 m10;
} Rec_func_800251D4_arg0;

void func_800251D4(void *arg0) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = (((Rec_func_800251D4_arg0 *) arg0)->m4);
    if (temp_v1 & 2) {
        func_80025160();
    } else if (!(temp_v1 & 1)) {
        temp_s0 = acquireTexture((((Rec_func_800251D4_arg0 *) arg0)->mC));
        acquireTexture((((Rec_func_800251D4_arg0 *) arg0)->m10));
        if (temp_s0 != 0) {
            (((Rec_func_800251D4_arg0 *) arg0)->m4) = (s32) ((((Rec_func_800251D4_arg0 *) arg0)->m4) | 1);
            D_80081550 += 1;
        }
    }
    (((Rec_func_800251D4_arg0 *) arg0)->m0) = (s32) gCurOwnerId;
}
