#include "common_local_source_940597838550.h"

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

typedef struct ActionEntry {
    s32 action;
    s32 arg;
} ActionEntry;

typedef struct ActorState {
    u8 pad00[0x128];
    ActionEntry actionQueue[0x32];
    ActionEntry curAction;
    u8 pad2C0[0x8];
    s32 queueIdx;
} ActorState;

void resetActorAlertState(ActorState *);
void setActorAction(ActorState *, s32, s32);
void popActorActionEntry(ActorState *);

/* Makes the queued entry at queueIdx current, pops it, then starts the new action with arg1 and arg2. */
void advanceActorAction(ActorState *actor, s32 action, s32 arg) {
    actor->curAction = actor->actionQueue[actor->queueIdx];
    popActorActionEntry(actor);
    setActorAction(actor, action, arg);
    resetActorAlertState(actor);
}
