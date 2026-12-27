#include "common_local_source_940597838721.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_80083ED6;

/* Returns the low 16 bits of the done-action flags word (doneActionFlags, at 0x80083ED4). */ u16 getDoneActionFlagsLow(void) {
    return D_80083ED6;
}
