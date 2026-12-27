#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

/* Returns the address of the audio heap area inside the render state (gRenderState+0x2BEA0). */ void *getAudioHeapBase(void) {
    return gRenderState + 0x2BEA0;
}
