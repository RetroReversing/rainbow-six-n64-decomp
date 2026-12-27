#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 doneActionFlags;

/* Returns the high 16 bits of doneActionFlags (the flags kept in the upper half of the word). */ s32 getDoneActionHiFlags(void) {
    return doneActionFlags & 0xFFFF0000;
}
