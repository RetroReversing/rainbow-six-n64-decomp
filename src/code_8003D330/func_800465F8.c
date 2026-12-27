#include "common_local_source_940597838996.h"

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

s32 func_8007A820(void *, s32);                     /* extern */
M2C_UNK strlen();                                   /* extern */
extern void *D_80084910;
extern void *D_8008495C;

s32 func_800465F8(s32 arg0, s32 arg1) {
    void *var_s0;
    void *var_s0_2;
    void *var_s1;

    ((s32 (*)())strlen)();
    var_s0 = D_80084910;
    if (var_s0 != NULL) {
loop_1:
        var_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        if (func_8007A820(var_s1, arg0) != 0) {
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 4);
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_6;
    }
block_3:
    var_s0_2 = D_8008495C;
    if (var_s0_2 != NULL) {
loop_4:
        var_s1 = M2C_FIELD(var_s0_2, M2C_UNK **, 0);
        if ((func_8007A820(var_s1, arg0) == 0) && (M2C_FIELD(var_s1, s32 *, 0x20) == arg1)) {
block_6:
            return M2C_FIELD(var_s1, s32 *, 0x24);
        }
        var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 4);
        if (var_s0_2 == NULL) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_4;
    }
    return 0;
}
