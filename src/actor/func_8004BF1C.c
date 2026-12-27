#include "common_local_source_940597839112.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sendObjEvent();

/* Sends event 1 to obj's handlers, if obj is non-null. */ void sendDefaultObjEvent(s32 obj) {
    if (obj != 0) {
        sendObjEvent(obj, 1);
    }
}
