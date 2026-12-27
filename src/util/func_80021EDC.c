#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Spins for a fixed count of about 1.5k loop iterations, a short CPU delay used during setup and reset. */ void busyWaitShort(void) {
    s32 count;

    count = 0x605;
    do {
        count -= 1;
    } while (count >= 0);
}
