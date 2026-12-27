#include "common_local_source_940597838206.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 advanceRandom();                                /* extern */

/* Rolls a random number in 0..maxValue and returns TRUE when the roll is at most threshold. */
s32 randomRollAtMost(s32 threshold, s32 maxValue) {
    return threshold >= (advanceRandom() % (s32) (maxValue + 1));
}
