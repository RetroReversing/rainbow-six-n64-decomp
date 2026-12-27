#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value into dest when command is 1; otherwise does nothing. Returns 0. */ s32 synCommandStore(s32 *dest, s32 command, s32 value) {
    if (command == 1) {
        *dest = value;
    }
    return 0;
}
