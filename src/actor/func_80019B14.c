#include "common_local_source_940597838210.h"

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

void *getObjPart();
s32 acquireTexture();

/* Points the object part with key partId under parent at texture texId (acquiring
 * its texture handle when texId is positive) and resets the part's animation and
 * state fields. */
void setObjPartTexId(s32 parent, s16 partId, s32 texId) {
    void *part;

    part = getObjPart(parent, partId);
    if (part != NULL) {
        M2C_FIELD(part, s32 *, 0) = texId;
        if (texId > 0) {
            M2C_FIELD(part, s32 *, 8) = acquireTexture(texId);
        } else {
            M2C_FIELD(part, s32 *, 8) = texId;
        }
        M2C_FIELD(part, s16 *, 0x2C) = 1;
        M2C_FIELD(part, s16 *, 0x32) = 0;
        M2C_FIELD(part, s16 *, 0x30) = 0;
        M2C_FIELD(part, s32 *, 0x20) = 0;
        M2C_FIELD(part, s32 *, 0x28) = 0;
        M2C_FIELD(part, s32 *, 0xC) = 0;
    }
}
