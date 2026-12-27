#include "common_local_source_940597838963.h"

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

M2C_UNK func_8001BF94(void *, void *);              /* extern */
void *func_800459C4(M2C_UNK, M2C_UNK *);            /* extern */
extern M2C_UNK gRenderState;
extern M2C_UNK func_8004588C;

void *func_800457F4(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    void *temp_v0;

    temp_v0 = func_800459C4(0xC, &func_8004588C);
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s8 *, 8) = arg2;
    M2C_FIELD(temp_v0, s8 *, 9) = arg3;
    M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
    func_8001BF94((M2C_FIELD(temp_v0, s32 *, 0) * 4) + ((char *)&gRenderState + 0x24630), temp_v0);
    return temp_v0;
}
