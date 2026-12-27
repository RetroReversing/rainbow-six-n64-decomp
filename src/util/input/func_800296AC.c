#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 checkPadBinding();

/* Tells whether binding 8 was pressed this frame on a controller port, using the port's pad profile. */ /* Tells whether binding 8 (the pressed-edge action) is active on a controller port, using the port's pad profile. */ s16 isPortBinding8Pressed(s32 port) {
    return checkPadBinding(port, 0, 8);
}
