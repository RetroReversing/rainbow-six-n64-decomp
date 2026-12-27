#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 viContextBufferPtr;

/* Returns the current VI context buffer pointer, which viMgrMain uses to find the active frame buffer. */ s32 getViContextBufferPtr(void) {
    return viContextBufferPtr;
}
