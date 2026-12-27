#include "common_local_source_940597838152.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void quatMultiply(void *, void *, void *); /* matched callee */
/* Squares quaternion q into dst (dst = q * q). */ void quatSquare(void *dst, void *q) {
    quatMultiply(dst, q, q);
}
