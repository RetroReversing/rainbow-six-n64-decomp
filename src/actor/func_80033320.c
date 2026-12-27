#include "common_local_source_940597838648.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts animation 0x10006 on object part 3; does nothing if the part or the animation is missing. */ void startPart3AltAnim(s32 obj) {
    setObjPartAnim(obj, 3, 0x10006);
}
