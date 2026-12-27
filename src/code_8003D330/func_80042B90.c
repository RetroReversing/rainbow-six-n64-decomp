#include "common_local_source_940597838908.h"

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
M2C_UNK func_800220E0(s32);                         /* extern */
M2C_UNK func_80042C34(void *, M2C_UNK);             /* extern */

void updateKitSlot(void *arg0, void *arg1, s32 arg2) {
    s32 temp_s0;

    if (arg2 != M2C_FIELD(arg0, s32 *, 0x24)) {
        temp_s0 = acquireTexture(arg2);
        func_800220E0(M2C_FIELD(arg0, s32 *, 0x24));
        M2C_FIELD(arg0, s32 *, 0x24) = arg2;
        M2C_FIELD(arg0, s32 *, 0x28) = temp_s0;
    }
    func_80042C34(arg0, 0);
    if (arg1 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 8) = arg1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), u16 *, 0) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), u16 *, 2);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), u16 *, 4);
}
