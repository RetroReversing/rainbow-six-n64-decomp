#include "common_local_source_940597838607.h"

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

s32 func_80031D58(s32, s32); /* matched callee */
void func_80058E80(s32, f32); /* matched callee */
M2C_UNK func_8002DE9C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80031E9C();                            /* extern */

void func_80031DF0(void *arg0) {
    s32 temp_s0;

    func_80031E9C();
    if (M2C_FIELD(arg0, s32 *, 0x778) != 0) {
        func_80058E80(M2C_FIELD(arg0, s32 *, 0x764) - 1, 1.0f);
        M2C_FIELD(arg0, s32 *, 0x778) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x764) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) & ~4);
    if (func_80031D58((s32) arg0, 0x1B) != 0) {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0x2C0);
        func_8002DE9C(arg0, 0x37, 0);
        M2C_FIELD(arg0, s32 *, 0x2C0) = temp_s0;
        return;
    }
    if (func_80031D58((s32) arg0, 0x37) == 0) {
        func_8002DE9C(arg0, 0, 0);
    }
}
