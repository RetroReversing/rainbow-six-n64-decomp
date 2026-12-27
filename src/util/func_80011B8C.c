#include "common.h"

/* identical to func_8001330C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Busy-waits for a short fixed delay (4 outer x 4 inner countdown iterations). */ void spinWait16(void) {
    s32 i;
    s32 outer;

    outer = 3;
    do {
        i = 3;
loop_2:
        i -= 1;
        if (i >= 0) {
            goto loop_2;
        }
        outer -= 1;
    } while (outer >= 0);
}
