#include "common_local_source_940597838205.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80019798();                                /* extern */

s32 func_8001989C(s32 arg0, s32 arg1) {
  s32 temp;
    temp = (s32) ((arg1 - arg0) + 1);
    return (func_80019798() % temp) + arg0;
}
