#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
s32 isActorAction();

/* Returns 1 when the actor is not in any of the sixteen listed actions (by action id), and 0 otherwise. */ /* Returns 1 when the actor is not performing any of the sixteen busy actions (by action id), such as firing or reloading, and 0 otherwise. */ s32 isActorIdle(s32 actor) {
    if (isActorAction(actor, 0x31) != 0) return 0;
    if (isActorAction(actor, 0x1D) != 0) return 0;
    if (isActorAction(actor, 0x25) != 0) return 0;
    if (isActorAction(actor, 0x24) != 0) return 0;
    if (isActorAction(actor, 0xE) != 0) return 0;
    if (isActorAction(actor, 0x28) != 0) return 0;
    if (isActorAction(actor, 0x26) != 0) return 0;
    if (isActorAction(actor, 0x17) != 0) return 0;
    if (isActorAction(actor, 0x1B) != 0) return 0;
    if (isActorAction(actor, 0x29) != 0) return 0;
    if (isActorAction(actor, 0x2B) != 0) return 0;
    if (isActorAction(actor, 0x22) != 0) return 0;
    if (isActorAction(actor, 0x23) != 0) return 0;
    if (isActorAction(actor, 0xF) != 0) return 0;
    if (isActorAction(actor, 0x35) != 0) return 0;
    if (isActorAction(actor, 0x16) != 0) return 0;
    return 1;
}

