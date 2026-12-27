#include "common.h"

void walkActionQueue(void *);
void resetActorAlertState(void *);
s32 assertFail(s32 *, s32 *, s32 *, s32);
extern s32 D_8008AAE8;
extern s32 D_8008AB10;
extern s32 D_8008AB14;

/* Appends an action and its parameter to the actor's queue (max 50 entries, asserts past that) and refreshes the actor's state. */ void setActorAction(char *actor, s32 action, s32 param) {
int __repair_literal;

    s32 newCount;
    s32 *paramSlot;

    if (*(s32 *)(actor + 0x2C8) >= 0x32) {
        walkActionQueue(actor);
        assertFail(&D_8008AAE8, &D_8008AB10, &D_8008AB14, 0x160);
        for (;;) {}
    }
    newCount = *(s32 *)(actor + 0x2C8) + 1;
    *(s32 *)(actor + 0x2C8) = newCount;
__repair_literal = 8;

    *(s32 *)(actor + newCount * __repair_literal + 0x128) = action;
    paramSlot = (s32 *)(actor + *(s32 *)(actor + 0x2C8) * 8 + 0x12C);
    *paramSlot = param;
    resetActorAlertState(actor);
    if (*(s32 *)(actor + 0x7C0) != 0) {
        walkActionQueue(actor);
    }
}
