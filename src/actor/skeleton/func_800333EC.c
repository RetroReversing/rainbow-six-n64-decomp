#include "common_local_source_940597838652.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts animation 0x10021 (the fire motion, played just before the weapon fires) on part 2 of an object. */ void startObjPart2FireAnim(s32 obj) {
    setObjPartAnim(obj, 2, 0x10021);
}
