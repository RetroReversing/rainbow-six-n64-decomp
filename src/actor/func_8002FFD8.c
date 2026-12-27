#include "common.h"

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

void getPredictedPos(void *, void *); /* matched callee */
s32 findActorInBox(void *, f32 *);                   /* extern */
M2C_UNK findCrushedActor(void *, f32 *);               /* extern */
s32 findNearbyActiveSlot(void *, f32 *);                   /* extern */

/* Moves an actor by its velocity, zeroing an axis whose new position falls outside its box; falls back to crushed or nearby-slot checks. */ s32 slideActorInBox(void *arg0) {
    f32 sp10[12];
    s32 xClear;
    s32 xHit;
    s32 yClear;

    getPredictedPos(arg0, sp10);
    if (M2C_FIELD(arg0, s32 *, 0x74C) == 0) {
        if (findActorInBox(arg0, sp10) != 0) {
            sp10[0] = M2C_FIELD(arg0, f32 *, 0) + (M2C_FIELD(arg0, f32 *, 0x1C) * M2C_FIELD(arg0, f32 *, 0x28));
            sp10[1] = M2C_FIELD(arg0, f32 *, 4);
            sp10[2] = M2C_FIELD(arg0, f32 *, 8);
            xHit = findActorInBox(arg0, sp10);
            sp10[0] = M2C_FIELD(arg0, f32 *, 0);
            sp10[1] = M2C_FIELD(arg0, f32 *, 4) + (M2C_FIELD(arg0, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x28));
            xClear = xHit == 0;
            sp10[2] = M2C_FIELD(arg0, f32 *, 8);
            yClear = findActorInBox(arg0, sp10) == 0;
            if ((xClear | yClear) != 0) {
                if (xClear == 0) {
                    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
                }
                if (yClear == 0) {
                    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
                    goto block_13;
                }
                return 0;
            }
            goto block_13;
        }
        if (M2C_FIELD(arg0, s32 *, 0x764) != 0) {
            if (findNearbyActiveSlot(arg0, sp10) != 0) {
                return 1;
            }
            goto block_13;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    findCrushedActor(arg0, sp10);
block_13:
    return 0;
}
