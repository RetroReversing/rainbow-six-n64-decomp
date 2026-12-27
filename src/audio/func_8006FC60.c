#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface (AI) length register at 0xA4500004, the number of bytes left in the DMA buffer. */ s32 readAiLength(void) {
    return *(volatile s32 *)0xA4500004;
}
