#include "common_local_source_940597837941.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setAudioLevel(s32, s16); /* matched callee */
/* Sets both audio levels to full (0x7FFF) by calling setAudioLevel for mask 1 and mask 2. */ void resetAudioLevels(void) {
    setAudioLevel(1, 0x7FFF);
    setAudioLevel(2, 0x7FFF);
}
