#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 checkPadBinding();

/* Returns nonzero if pad binding 0 was pressed (not just held) this frame on the given port. */ s16 isBinding0Pressed(s32 port) {
    return checkPadBinding(port, 0, 0);
}
