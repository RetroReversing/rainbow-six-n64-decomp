#include "common_local_source_940597838656.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Plays the ladder climb animation (0x10051) on parts 2 and 3 of an actor. */ void setLadderClimbAnims(s32 actor) {
    setObjPartAnim(actor, 2, 0x10051);
    setObjPartAnim(actor, 3, 0x10051);
}
