#include "common_local_source_940597838194.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void vec3Add(void *, void *, void *); /* matched callee */
/* Adds delta to vec in place. */ void addVec3InPlace(void *vec, void *delta) {
    vec3Add(vec, vec, delta);
}
