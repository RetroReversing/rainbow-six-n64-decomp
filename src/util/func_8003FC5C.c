#include "common_local_source_940597838837.h"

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
extern M2C_UNK strGoCodeNone;
extern M2C_UNK strGoCodeAlpha;
extern M2C_UNK strGoCodeBravo;
extern M2C_UNK strGoCodeCharlie;
extern M2C_UNK strGoCodeDelta;
extern M2C_UNK strGoCodeEnd;
extern M2C_UNK fmtUnknownGoCode;
extern M2C_UNK gRenderState;

/* Returns the name of a GoCode. Codes 0-5 map to fixed names; any other code is formatted
 * into a scratch buffer in gRenderState. */
M2C_UNK *getGoCodeName(u32 code) {
    M2C_UNK *buf;

    switch (code) {
    case 0:
        return &strGoCodeNone;
    case 1:
        return &strGoCodeAlpha;
    case 2:
        return &strGoCodeBravo;
    case 3:
        return &strGoCodeCharlie;
    case 4:
        return &strGoCodeDelta;
    case 5:
        return &strGoCodeEnd;
    default:
        buf = (char *)&gRenderState + 0x24590;
        sprintf(buf, &fmtUnknownGoCode, code);
        return buf;
    }
}
