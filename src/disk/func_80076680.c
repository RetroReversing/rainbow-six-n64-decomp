#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the serial interface (SI) is busy: the low two status bits (DMA or pif access in progress) are set. */ s32 siStatusBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
