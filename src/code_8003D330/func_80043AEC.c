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

void func_80043AEC(void *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    u16 var_a1;
    u16 var_a1_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t1;
    void *var_t0;

    var_t0 = M2C_FIELD(arg0, M2C_UNK **, 0x24);
    if (var_t0 != NULL) {
        do {
            temp_t1 = M2C_FIELD(var_t0, M2C_UNK **, 0);
            temp_a3 = M2C_FIELD(arg0, M2C_UNK **, 8);
            temp_v1 = M2C_FIELD(M2C_FIELD(temp_t1, M2C_UNK **, 8), s16 *, 0);
            var_a1 = (u16) M2C_FIELD(temp_a3, s16 *, 0);
            if (M2C_FIELD(temp_a3, s16 *, 0) < temp_v1) {
                var_a1 = (u16) temp_v1;
            }
            M2C_FIELD(temp_a3, s16 *, 0) = (s16) var_a1;
            temp_a3_2 = M2C_FIELD(arg0, M2C_UNK **, 8);
            temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_t1, M2C_UNK **, 8), s16 *, 2);
            var_a1_2 = (u16) M2C_FIELD(temp_a3_2, s16 *, 2);
            if (M2C_FIELD(temp_a3_2, s16 *, 2) < temp_v1_2) {
                var_a1_2 = (u16) temp_v1_2;
            }
            M2C_FIELD(temp_a3_2, s16 *, 2) = (s16) var_a1_2;
            var_t0 = M2C_FIELD(var_t0, M2C_UNK **, 4);
        } while (var_t0 != NULL);
    }
}

