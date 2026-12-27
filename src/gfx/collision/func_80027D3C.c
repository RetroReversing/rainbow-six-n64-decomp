#include "common_local_source_940597838441.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 vec3fDistSq();
s32 levelRaycast();

/* Returns 1 if the segment from->to is not blocked by a level triangle matching flagMask before reaching to; a hit beyond to counts as clear. */ s32 isLineClear(void *from, void *to, s32 flagMask) {
    char hitPoint[0x10];
    f32 lineDistSq;
    s32 var_v0;

    if ((levelRaycast(from, to, hitPoint, flagMask) == 0) || (lineDistSq = vec3fDistSq(from, to), var_v0 = 0, !(vec3fDistSq(from, hitPoint) < lineDistSq))) {
        return 1;
    }
    return var_v0;
}
