#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the command queue inside a scheduler struct (sched + 0x78). */ s32 getSchedCmdQueue(s32 sched) {
    return sched + 0x78;
}
