#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Table callback: ignores its first argument and returns index + 2. */ s32 plusTwoCallback(s32 unused, s32 index) {
    return index + 2;
}
