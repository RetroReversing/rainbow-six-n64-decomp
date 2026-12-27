#include "common_local_source_940597838889.h"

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

s32 heapAlloc(s32);                             /* extern */
s32 *slabAlloc(M2C_UNK, M2C_UNK *);             /* extern */
M2C_UNK strcpy(s32, s32);                    /* extern */
s32 strlen(s32);                                    /* extern */
extern M2C_UNK freeOwnedString;

/* Copies str to a new heap buffer and returns a slab slot that holds the copy and frees it when released. */ s32 *allocOwnedString(s32 str) {
    s32 *slot;
    s32 copy;

    slot = slabAlloc(4, &freeOwnedString);
    copy = heapAlloc(strlen(str) + 1);
    *slot = copy;
    strcpy(copy, str);
    return slot;
}
