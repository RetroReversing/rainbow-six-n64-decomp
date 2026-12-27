#include "common_local_source_940597838573.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the same animation on object parts 2 and 3. */ void setObjPartPairAnim(s32 obj, s32 animKey) {
    setObjPartAnim(obj, 2, animKey);
    setObjPartAnim(obj, 3, animKey);
}
