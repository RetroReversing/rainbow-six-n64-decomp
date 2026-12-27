#include "common_local_source_940597838503.h"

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

s32 heapAlloc(M2C_UNK);                         /* extern */
M2C_UNK memSet(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK gRenderState;

/* Allocates a zeroed 0x84-byte block from the heap and stores its pointer at gRenderState +0x2E740. */ void allocRenderStateBlock(void) {
    s32 block;

    block = heapAlloc(0x84);
    M2C_FIELD(&gRenderState, s32 *, 0x2E740) = block;
    memSet(block, 0, 0x84);
}
