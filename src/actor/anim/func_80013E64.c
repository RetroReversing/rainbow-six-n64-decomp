#include "common_local_source_940597838096.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gObjAnimFrameTicks;

/**
 * Sets the object animation frame tick counter.
 */
void setObjAnimFrameTicks(s32 ticks) {
    gObjAnimFrameTicks = ticks;
}
