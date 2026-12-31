#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Table callback that ignores ctx and returns index + 1. No direct callers. */ s32 returnNextIndex(s32 ctx, s32 index) {
    return index + 1;
}
