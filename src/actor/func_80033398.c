#include "common_local_source_940597838651.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();
s32 getObjPartAnimKey();

/* Starts animation 0x10020 on object part 2 unless the part is already playing 0x10020 or 0x10021. */ void ensureObjPart2Anim(s32 obj) {
    if ((u32) (getObjPartAnimKey(obj, 2) + 0xFFFEFFE0) >= 2U) {
        setObjPartAnim(obj, 2, 0x10020);
    }
}
