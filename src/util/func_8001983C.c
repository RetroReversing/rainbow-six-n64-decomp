#include "common_local_source_940597838204.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 advanceRandom();                                /* extern */

/* Returns a pseudo-random value from 0 to max inclusive. */ s32 randomUpTo(s32 max) {
    return advanceRandom() % (s32) (max + 1);
}
