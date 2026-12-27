#include "common_local_source_940597838720.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 doneActionFlags;

void markActionDone(s32 arg0) {
    doneActionFlags |= arg0;
}
