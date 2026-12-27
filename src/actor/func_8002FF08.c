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

extern f64 D_8008ABD8;
extern M2C_UNK gWorld;

/* Advances the timed move kept in the actor's move state (+0x2C0): phase 0 starts it, phase 1
   covers the remaining distance, and phase 2 counts the timer. Returns 1 once the move has
   finished and 0 while it is still running. */
s32 stepActorMove(void *actor) {
    f32 newProgress;
    f32 newRemaining;
    f32 timer;
    f32 limit;
    u32 state;

    state = M2C_FIELD(actor, u32 *, 0x2C0);
    switch (state) {
    case 0:
        M2C_FIELD(actor, u32 *, 0x2C0) = 1U;
        /* fallthrough */
    case 1:
        newProgress = (f32) ((f64) M2C_FIELD(actor, f32 *, 0x92C) + ((f64) M2C_FIELD(&gWorld, f32 *, 0x3248) * D_8008ABD8));
        newRemaining = M2C_FIELD(actor, f32 *, 8) - newProgress;
        M2C_FIELD(actor, f32 *, 0x92C) = newProgress;
        limit = M2C_FIELD(actor, f32 *, 0x928);
        M2C_FIELD(actor, f32 *, 8) = newRemaining;
        if (!(limit < (newRemaining - M2C_FIELD(actor, f32 *, 0x92C)))) {
            M2C_FIELD(actor, f32 *, 8) = limit;
            M2C_FIELD(actor, u32 *, 0x2C0) = 4U;
        case 2:
            timer = M2C_FIELD(actor, f32 *, 0x924) + M2C_FIELD(&gWorld, f32 *, 0x3248);
            M2C_FIELD(actor, f32 *, 0x924) = timer;
            if (!(timer < 30.0f)) {
            case 3:
            case 4:
                return 1;
            }
            goto block_7;
        }
    default:
block_7:
        return 0;
    }
}
