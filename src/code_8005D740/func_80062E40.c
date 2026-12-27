#include "common_local_source_940597839374.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gPasswordAlphabet[];

u8 passwordValueToChar(s32 arg0) {
    return *(gPasswordAlphabet + arg0);
}
