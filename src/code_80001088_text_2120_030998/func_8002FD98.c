#include "common_local_source_940597838585.h"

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

void func_80025BB0(void *, void *); /* matched callee */
f32 func_80012BFC(f32, f32);                        /* extern */
void *func_80027CB0(s32, void *, void *);           /* extern */
M2C_UNK func_8002DD18(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_80031D58(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80034530(void *);                      /* extern */
extern void *D_8007E6A0;
extern f64 D_8008ABB8;

void func_8002FD98(void *arg0, s32 arg1) {
    f32 sp10[3];
    void *temp_a0;
    void *temp_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0x114) = func_80027CB0(M2C_FIELD(arg0, s32 *, 0x18), arg0 + 0xC, arg0);
    if ((arg1 == 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0x74C) - 1) >= 2U) && ((f64) M2C_FIELD(arg0, f32 *, 8) < ((f64) M2C_FIELD(arg0, f32 *, 0x14) - D_8008ABB8))) {
        if (func_80031D58(arg0, 0x2B) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x764) != 0) {
                func_80034530(arg0);
            } else {
                func_8002DD18(arg0, 0x2B, 0);
            }
            M2C_FIELD(arg0, f32 *, 0x928) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x114);
        if (temp_v0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(D_8007E6A0, s32 *, 0x1C) + (M2C_FIELD(temp_v0, u8 *, 0xF) * 0x60));
        }
        if (M2C_FIELD(arg0, s32 *, 0x74C) == 1) {
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x114);
            if (temp_a0 != NULL) {
                func_80025BB0(temp_a0, sp10);
                M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (func_80012BFC(sp10[2], sp10[0]) - 90.0f);
                M2C_FIELD(arg0, f32 *, 0x30) = (f32) (func_80012BFC(sp10[2], -sp10[1]) - 90.0f);
            }
        }
    }
}
