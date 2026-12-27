#include "common_local_source_940597838790.h"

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

s32 isActorAction();
s32 initHudBar();
extern s32 D_8008A154;

/* Sets the actor's HUD state from its current action, and starts the HUD bar for its slot once its counter reaches 3. */ void updateActorHudStatus(void *actor) {
    if ((isActorAction(actor, (void *)0x1B) != 0) || (isActorAction(actor, 0x37) != 0)) {
        M2C_FIELD(actor, s32 *, 0x2C4) = 2;
        M2C_FIELD(actor, s32 *, 0x10C) = 0;
        return;
    }
    if (isActorAction(actor, 0x29) != 0) {
        M2C_FIELD(actor, s32 *, 0x2C4) = 1;
        if (M2C_FIELD(actor, s32 *, 0x2C0) >= 3) {
            initHudBar(M2C_FIELD(actor, s32 *, 0x764) - 1, D_8008A154);
            M2C_FIELD(actor, s32 *, 0x778) = 1;
        }
    }
}
