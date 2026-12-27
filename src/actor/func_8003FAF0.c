#include "common_local_source_940597838835.h"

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

M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32);         /* extern */
extern M2C_UNK sPointModeClear;
extern M2C_UNK sPointModeEngage;
extern M2C_UNK sPointModeAdvance;
extern M2C_UNK sPointModeEscort;
extern M2C_UNK sPointModeEnd;
extern M2C_UNK sUnknownPointModeFmt;
extern M2C_UNK gRenderState;

/* Returns the name string for a point mode; an unknown mode is formatted into a scratch buffer. */ M2C_UNK *getPointModeName(u32 mode) {
    M2C_UNK *scratch;

    switch (mode) {
    case 0:
        return &sPointModeClear;
    case 1:
        return &sPointModeEngage;
    case 2:
        return &sPointModeAdvance;
    case 3:
        return &sPointModeEscort;
    case 5:
        return &sPointModeEnd;
    default:
        scratch = (char *)&gRenderState + 0x24510;
        sprintf(scratch, &sUnknownPointModeFmt, mode);
        return scratch;
    }
}
