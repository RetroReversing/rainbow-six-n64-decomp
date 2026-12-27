#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetActorAnimParts(void *);
M2C_UNK resetSequenceTimer();
M2C_UNK markActionDone(M2C_UNK);
M2C_UNK updateSquadLeaderScan();

/* Runs the squad leader's per-frame scan, then advances its state machine: idle, reset, and hand off to the action-done flags. */ void updateSquadLeaderState(void *actor) {
    u32 state;
    s32 nextState;

    updateSquadLeaderScan();
    state = M2C_FIELD(actor, u32 *, 0x2C0);
    switch (state) {
    case 1:
    case 2:
    case 5:
        break;
    case 0:
        nextState = -1;
        M2C_FIELD(actor, s32 *, 0x934) = nextState;
        nextState = 1;
        M2C_FIELD(actor, s32 *, 0x928) = 0;
block_5:
        M2C_FIELD(actor, s32 *, 0x2C0) = nextState;
        break;
    case 3:
        resetActorAnimParts(actor);
        M2C_FIELD(actor, u32 *, 0x2C0) = 4U;
        /* fallthrough */
    case 4:
        markActionDone(0x80);
        resetSequenceTimer();
        nextState = 5;
        M2C_FIELD(actor, s32 *, 0x2C0) = nextState;
          break;
    }
}

