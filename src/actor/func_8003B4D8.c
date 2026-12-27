#include "common_local_source_940597838779.h"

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

M2C_UNK setActorAction(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 updateTaskObjective(s32, M2C_UNK);                    /* extern */
s32 isObjectiveTargetSettled(s32);                             /* extern */
s32 findNearbyEntity();                                /* extern */

/* Waits on an objective target. If something is nearby it advances the objective; otherwise it returns 1 until the target settles, then sets action 0x2A and returns 0. */ s32 waitForObjectiveTarget(s32 actor) {
    s32 waiting;
    if (findNearbyEntity() != -1) {
        return updateTaskObjective(actor, 1);
    }
    if (isObjectiveTargetSettled(actor) == 0) {
        waiting = 1;
    } else {
        setActorAction(actor, 0x2A, 0);
        waiting = 0;
    }
    return waiting;
}
