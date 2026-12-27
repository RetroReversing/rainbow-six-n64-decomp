#include "common_local_source_940597838781.h"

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

void *findObjectiveTarget();                              /* extern */
extern f64 gProgressOne;

/* Toggles the blink bit (0x4) of the objective target when its progress is at 0 or 1, and clears its 0x200 flag first. */ void blinkObjectiveTarget(void) {
    f64 progress;
    s32 flags;
    s32 flagsNow;
    s32 newFlags;
    void *target;

    target = findObjectiveTarget();
    if (target != NULL) {
        flags = M2C_FIELD(target, s32 *, 0);
        if (!(flags & 0x40) && ((progress = (f64) M2C_FIELD(target, f32 *, 0x54), (progress == 0.0)) || (progress == gProgressOne))) {
            if (flags & 0x200) {
                M2C_FIELD(target, s32 *, 0) = (s32) (flags & ~0x200);
            }
            flagsNow = M2C_FIELD(target, s32 *, 0);
            if (!(flagsNow & 4)) {
                newFlags = flagsNow ^ 4;
            } else {
                newFlags = flagsNow & ~4;
            }
            M2C_FIELD(target, s32 *, 0) = newFlags;
        }
    }
}
