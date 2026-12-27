#include "common_local_source_940597839113.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sendObjSecondaryEvent();

/* Menu action: sends secondary event 1 to target when target is non-null. */ void sendSecondaryEventIfSet(s32 target) {
    if (target != 0) {
        sendObjSecondaryEvent(target, 1);
    }
}
