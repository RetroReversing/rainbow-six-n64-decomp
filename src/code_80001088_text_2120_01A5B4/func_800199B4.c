#include "common_local_source_940597838208.h"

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

M2C_UNK func_8001A5D8(void *);                      /* extern */
M2C_UNK func_8001E030(void *);                      /* extern */
M2C_UNK func_800220E0(s32);                         /* extern */

void func_800199B4(void *arg0) {
    s32 temp_a0;
    void *temp_a0_2;
    void *temp_s1;
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x78);
    if (var_s0 != NULL) {
        do {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
            temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0x68);
            if (temp_a0 > 0) {
                func_800220E0(temp_a0);
            }
            func_8001A5D8(var_s0 + 0x44);
            temp_a0_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x4C);
            if (temp_a0_2 != NULL) {
                func_8001E030(temp_a0_2);
            }
            func_8001E030(var_s0);
            var_s0 = temp_s1;
        } while (var_s0 != NULL);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = NULL;
}
