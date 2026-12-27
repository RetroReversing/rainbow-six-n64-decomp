#include "common_local_source_940597838655.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the ladder anim 0x10050 on the actor's parts 2 and 3. */ void startActorLadderPartAnims(s32 actor) {
    setObjPartAnim(actor, 2, 0x10050);
    setObjPartAnim(actor, 3, 0x10050);
}
