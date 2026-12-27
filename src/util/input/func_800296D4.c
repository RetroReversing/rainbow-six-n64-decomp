#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 checkPadBinding();

/* Returns nonzero if pad binding 2 is currently held on the given port. */ s16 isBinding2Held(s32 port) {
    return checkPadBinding(port, 2, 2);
}
