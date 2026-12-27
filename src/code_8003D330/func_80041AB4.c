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

M2C_UNK func_80041854(void *);                      /* extern */
s32 updateAnimTween(void *);                          /* extern */
M2C_UNK func_80041CA8(s32);                         /* extern */
extern void *D_800848D0;

void func_80041AB4(void) {
    s32 temp_a0;
    void *temp_s0;
    void *var_s1;

    var_s1 = D_800848D0;
    if (var_s1 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0);
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 4);
            if (!(updateAnimTween(temp_s0) & 0xFF)) {
                func_80041854(temp_s0);
                temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x30);
                if (temp_a0 != 0) {
                    func_80041CA8(temp_a0);
                    M2C_FIELD(temp_s0, s32 *, 0x30) = 0;
                }
            }
        } while (var_s1 != NULL);
    }
}

