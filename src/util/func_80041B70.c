#include "common_local_source_940597838880.h"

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

void *slabAlloc(M2C_UNK, M2C_UNK);              /* extern */

/* Allocates a 16-byte script entry from the slab and fills in three values and a flag byte. */ void allocScriptEntry(s32 value0, s32 value1, s32 value2, s8 flag) {
    void *entry;

    entry = slabAlloc(0x10, 0);
    M2C_FIELD(entry, s32 *, 0) = value0;
    M2C_FIELD(entry, s32 *, 4) = value1;
    M2C_FIELD(entry, s32 *, 8) = value2;
    M2C_FIELD(entry, s8 *, 0xC) = flag;
}
