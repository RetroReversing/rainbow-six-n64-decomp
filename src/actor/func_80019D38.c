#include "common_local_source_940597838215.h"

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

/* Stores animKey as the object part's current anim key, with its group mask (bits 12-15) and its high half-word. Does nothing if the part is not found. */ void setObjPartAnimKey(s32 obj, s16 partId, s32 animKey) {
    void *part;

    part = getObjPart(obj, partId);
    if (part != NULL) {
        M2C_FIELD(part, s32 *, 0x28) = (s32) (animKey & 0xF000);
        M2C_FIELD(part, s32 *, 0x20) = animKey;
        M2C_FIELD(part, s32 *, 0x24) = (s32) (animKey & 0xFFFF0000);
    }
}
