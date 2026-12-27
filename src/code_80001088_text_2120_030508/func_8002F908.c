#include "common_local_source_940597838580.h"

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

M2C_UNK func_8001BF18(void ***, void *);            /* extern */
M2C_UNK func_80030F14(s32, f32 *);                  /* extern */

void func_8002F908(s32 arg0, void ***arg1) {
    f32 sp10[4];
    void *temp_s0;

    sp10[3] = 0;
    if (*arg1 != NULL) {
        do {
            temp_s0 = **arg1;
            func_8001BF18(arg1, temp_s0);
            sp10[0] = M2C_FIELD(temp_s0, f32 *, 0);
            {
              __typeof__((M2C_FIELD(temp_s0, f32 *, 4)) + 0) callArg = M2C_FIELD(temp_s0, f32 *, 4);
              sp10[2] = 0;
              sp10[1] = callArg;
            }
            func_80030F14(arg0, sp10);
        } while (*arg1 != NULL);
    }
}
