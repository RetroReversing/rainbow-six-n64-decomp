#include "common_local_source_940597838700.h"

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

M2C_UNK replaceActorAction(void *, M2C_UNK, s32);        /* extern */
s32 findMatchingActorSlot(void *);                          /* extern */
M2C_UNK resetActorAnimParts(void *);                      /* extern */

/* Once per actor, resets its anim parts and marks it started (state 0 -> 1). Then, if a matching slot exists, switches it to action 0x19. */
void updateActorSlotAction(void *actor) {
    s32 slot;
    s32 state;

    state = M2C_FIELD(actor, s32 *, 0x2C0);
    if (state != 0) {
        if (state != 1) {
            return;
        }
        goto block_4;
    }
    resetActorAnimParts(actor);
    M2C_FIELD(actor, s32 *, 0x2C0) = 1;
block_4:
    slot = findMatchingActorSlot(actor);
    if (slot != 0) {
        replaceActorAction(actor, 0x19, slot);
    }
}
