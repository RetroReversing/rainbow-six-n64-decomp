#include "common_local_source_940597838764.h"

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

void fillWeaponSlots(void *); /* matched callee */

/* Adds delta to the slot count at +0x51, capped at 15, then refills the slots. */
void adjustWeaponSlotCount(void *obj, s32 delta) {
    u8 newCount;
    u8 count;

    if (obj != NULL) {
        newCount = M2C_FIELD(obj, u8 *, 0x51) + delta;
        count = newCount;
        M2C_FIELD(obj, u8 *, 0x51) = newCount;
        if ((u32) (count & 0xFF) >= 0x10U) {
            count = 0xF;
        }
        M2C_FIELD(obj, u8 *, 0x51) = count;
        fillWeaponSlots(obj);
    }
}
