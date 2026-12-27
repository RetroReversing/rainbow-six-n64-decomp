#include "common_local_source_940597837828.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the same animation on both of the actor's animation parts, 2 and 3. */ void setActorAnim(s32 actor, s32 animKey) {
    setObjPartAnim(actor, 2, animKey);
    setObjPartAnim(actor, 3, animKey);
}
