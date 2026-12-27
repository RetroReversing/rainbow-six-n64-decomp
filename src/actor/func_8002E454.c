#include "common_local_source_940597838564.h"

void tickCountdown(void *obj);
void resetHoldTimer(void *obj);
void idleUpdate(void *obj);
void assertFail(void *a, void *b, void *c, int d);
extern int D_8008AAE8;
extern int D_8008AB10;
extern int D_8008AB14;

/* Per-frame update for one actor: dispatches on its state at 0x74C. State 2 has no handler; any unknown state asserts. */
void updateActorState(void *actor) {
    s32 state;

    state = *(s32 *)((s8 *)actor + 0x74C);
    switch (state) {
    case 0:
        tickCountdown(actor);
        break;
    case 1:
        resetHoldTimer(actor);
        break;
    case 2:
        break;
    case 3:
        idleUpdate(actor);
        break;
    default:
        assertFail(&D_8008AAE8, &D_8008AB10, &D_8008AB14, 0x2C8);
        for (;;) {}
    }
}
