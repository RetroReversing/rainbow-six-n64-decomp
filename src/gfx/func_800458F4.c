#include "common_local_source_940597838965.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

/* Sets the suppressed flag for one button in the per-button table inside gRenderState. */ void setButtonSuppressed(s32 buttonIndex, s8 suppressed) {
    *(gRenderState + 0x24680 + buttonIndex) = suppressed;
}
