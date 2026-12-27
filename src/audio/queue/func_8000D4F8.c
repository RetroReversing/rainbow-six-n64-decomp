#include "common_local_source_940597837962.h"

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

extern M2C_UNK gWorld;

/* Finds a free slot in the 24-entry effect queue at gWorld+0x6980, stores the effect, its scale, owner and position there, and returns the slot index (0 if the queue is full). */ s32 queueEffect(void *pos, s16 effectId, f32 scale, s32 owner) {
    s32 index;
    void *slot;

    index = 0;
    slot = (char *)&gWorld + 0x6980;
loop_1:
    if (M2C_FIELD(slot, s32 *, 4) != 0) {
        index += 1;
        slot += 0x20;
        if (index >= 0x18) {
            return 0;
        }
        goto loop_1;
    }
    M2C_FIELD(slot, s32 *, 4) = owner;
    M2C_FIELD(slot, s16 *, 0xC) = effectId;
    M2C_FIELD(slot, f32 *, 8) = scale;
    M2C_FIELD(slot, f32 *, 0x14) = (f32) M2C_FIELD(pos, f32 *, 0);
    M2C_FIELD(slot, f32 *, 0x18) = (f32) M2C_FIELD(pos, f32 *, 4);
    M2C_FIELD(slot, f32 *, 0x1C) = (f32) M2C_FIELD(pos, f32 *, 8);
    return index;
}
