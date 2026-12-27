#include "common_local_source_940597838733.h"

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

s32 isNeutralTeamActor(void *); /* matched callee */
M2C_UNK maybeQueueWeaponSoundEvent(void *);                      /* extern */
M2C_UNK setActorAction(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK cycleWeaponSlot(void *);                      /* extern */
s32 getSlotBestValue(M2C_UNK);                         /* extern */
M2C_UNK updateSlotBest(M2C_UNK, void *);             /* extern */
s32 slotHasValue(M2C_UNK);                         /* extern */

/* When the slot's best value is zero, runs the actor's next weapon action: a pending actor callback, an idle action, the best-slot update, or a fallback when allowIdle is set. */ void runWeaponSlotAction(void *actor, M2C_UNK slot, s32 allowIdle) {
    if (!(getSlotBestValue(slot) & 0xFF)) {
        if (M2C_FIELD(actor, s32 *, 0x764) != 0) {
            maybeQueueWeaponSoundEvent(actor);
            return;
        }
        if (isNeutralTeamActor(actor) != 0) {
            setActorAction(actor, 0x17, 0);
            return;
        }
        if (slotHasValue(slot) != 0) {
            updateSlotBest(slot, actor);
            return;
        }
        if (allowIdle != 0) {
            cycleWeaponSlot(actor);
        }
    }
}
