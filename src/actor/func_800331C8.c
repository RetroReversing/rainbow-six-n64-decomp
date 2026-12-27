#include "common_local_source_940597838645.h"

void setObjPartAnim(void *, s32, s32);
s32 isNonPlayerActorIdle(void *);

/* Picks part animation 0x10002 when the phase at +0x6F8 is 14 or at least 16, otherwise 0x10003.
 * Part 3 gets the chosen animation; part 2 follows it when the actor is not idle. */
void updatePartAnimByPhase(void *actor) {
    f32 phase;

    phase = *(f32 *)((char *)actor + 0x6F8);
    if (phase == 14.0f) {
        goto then_arm;
    }
    if (!(16.0f <= phase)) {
        goto else_arm;
    }
then_arm:
    setObjPartAnim(actor, 3, 0x10002);
    if (isNonPlayerActorIdle(actor) == 0) {
        setObjPartAnim(actor, 2, 0x10002);
    }
    return;
else_arm:
    setObjPartAnim(actor, 3, 0x10003);
    if (isNonPlayerActorIdle(actor) == 0) {
        setObjPartAnim(actor, 2, 0x10003);
    }
}
