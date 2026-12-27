#include "common_local_source_940597838195.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void Vec3f_Sub(void *, void *, void *); /* matched callee */
/* Subtracts delta from vec in place. */ void subVec3InPlace(void *vec, void *delta) {
    Vec3f_Sub(vec, vec, delta);
}
