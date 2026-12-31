#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clears a word of audio state to zero. Called by alClose during teardown. */ void clearAudioHandle(s32 *handle) {
    *handle = 0;
}
