#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

s32 getSlotActorIndex(s32);                             /* extern */

/* Returns the actor index of the slot held by the actor's current entry, or 0 when that entry is empty. */
s32 func_80039AB4(void *actor) {
    s32 slot;
    s32 result;

    slot = M2C_FIELD(((M2C_FIELD(actor, s32 *, 0x91C) * 0xC) + actor), s32 *, 0x8F4);
    result = 0;
    if (slot != 0) {
        result = getSlotActorIndex(slot);
    }
    return result;
}

