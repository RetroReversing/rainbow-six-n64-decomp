#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRenderState[];

/* Zeroes two HUD flag bytes in gRenderState, 0x30 bytes apart. */ void clearHudRenderFlags(void) {
    s32 offset;

    offset = 0x30;
    do {
        *(gRenderState + 0x25880 + offset) = 0;
        offset -= 0x30;
    } while (offset >= 0);
}
