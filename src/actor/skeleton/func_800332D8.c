#include "common_local_source_940597838647.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setObjPartAnim();

/* Starts the same animation (0x10008) on object parts 2 and 3. */ void setPairedPartAnims(s32 obj) {
    setObjPartAnim(obj, 2, 0x10008);
    setObjPartAnim(obj, 3, 0x10008);
}
