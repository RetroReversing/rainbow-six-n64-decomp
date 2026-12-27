#include "common_local_source_940597838657.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the alternate anim 0x10053 on the actor's parts 2 and 3. */ void startActorAltPartAnims(s32 actor) {
    setObjPartAnim(actor, 2, 0x10053);
    setObjPartAnim(actor, 3, 0x10053);
}
