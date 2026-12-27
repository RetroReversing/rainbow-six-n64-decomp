#include "common_local_source_940597838314.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 heapModeIndex;

/* Leaves the current heap allocation mode, the counterpart of pushHeapMode. */ void popHeapMode(void) {
    heapModeIndex -= 1;
}
