#include "common_local_source_940597838735.h"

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

f32 getEntryValue(s32);                             /* extern */

/**
 * Reads the current entry's value for an actor, defaulting to 1.0.
 */
f32 getCurrentEntryValue(void *actor) {
    s32 entryIdx;

    entryIdx = M2C_FIELD(((M2C_FIELD(actor, s32 *, 0x91C) * 0xC) + actor), s32 *, 0x8F4);
    if (entryIdx == 0) {
        return 1.0f;
    }
    return getEntryValue(entryIdx);
}
