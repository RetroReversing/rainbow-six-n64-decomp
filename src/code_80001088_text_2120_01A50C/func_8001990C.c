#include "common_local_source_940597838206.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 advanceRandom();                                /* extern */

s32 func_8001990C(s32 arg0, s32 arg1) {
    return arg0 >= (advanceRandom() % (s32) (arg1 + 1));
}
