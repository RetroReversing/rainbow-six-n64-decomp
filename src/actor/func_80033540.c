#include "common_local_source_940597838658.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the climb anim 0x10052 on the actor's parts 2 and 3. */ void startActorClimbPartAnims(s32 actor) {
    setObjPartAnim(actor, 2, 0x10052);
    setObjPartAnim(actor, 3, 0x10052);
}
