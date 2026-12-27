#include "common_local_source_940597838944.h"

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

M2C_UNK func_80043D4C(void *);                      /* extern */
s32 func_800459C4(M2C_UNK, M2C_UNK);                /* extern */

void func_8004413C(void *arg0, void *arg1) {
    void *temp_v0;

    if (*M2C_FIELD(arg1, s32 **, 0xC) == 0) {
        *M2C_FIELD(arg1, s32 **, 0xC) = func_800459C4(4, 0);
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x24);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = arg1;
        M2C_FIELD(arg1, M2C_UNK **, 0x3C) = arg1;
        M2C_FIELD(arg1, M2C_UNK **, 0x38) = arg1;
    } else {
        M2C_FIELD(arg1, M2C_UNK **, 0x38) = (void *) M2C_FIELD(temp_v0, M2C_UNK **, 0x38);
        M2C_FIELD(arg1, M2C_UNK **, 0x3C) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x24);
        M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x38), M2C_UNK **, 0x3C) = arg1;
        M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x3C), M2C_UNK **, 0x38) = arg1;
    }
    if ((M2C_FIELD(arg0, M2C_UNK **, 0x2C) == NULL) && (M2C_FIELD(arg1, u8 *, 0x2C) == 0)) {
        M2C_FIELD(arg1, u8 *, 0x2E) = 1U;
    }
    if (M2C_FIELD(arg1, u8 *, 0x2E) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2C) = arg1;
    }
    func_80043D4C(arg0);
}
