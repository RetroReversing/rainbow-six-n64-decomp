#include "common_local_source_940597838873.h"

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

M2C_UNK nodeListRemove(M2C_UNK *, void *);           /* extern */
M2C_UNK nodeListPushFront(M2C_UNK *, void *);           /* extern */
M2C_UNK waitForTimedEffect(void *);                      /* extern */
extern M2C_UNK timedEffectList;

/* Restarts a timed effect: zeroes its timer at 0x2C, moves it to the end of timedEffectList, and if flag bit 4 at 0x28 is set, calls waitForTimedEffect on it. */ void restartTimedEffect(void *effect) {
    M2C_FIELD(effect, s8 *, 0x2C) = 0;
    nodeListRemove(&timedEffectList, effect);
    nodeListPushFront(&timedEffectList, effect);
    if (M2C_FIELD(effect, s32 *, 0x28) & 4) {
        waitForTimedEffect(effect);
    }
}
