#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RSP is busy: the SP status register's DMA-busy, DMA-full or I/O-full bits (0x1C) are set. */ s32 osSpDeviceBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
