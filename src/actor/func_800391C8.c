#include "common_local_source_940597838719.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 doneActionFlags;

/* Sets the given bits in the global done-action flags word. */ void setDoneActionFlags(s32 flags) {
    doneActionFlags |= flags;
}
