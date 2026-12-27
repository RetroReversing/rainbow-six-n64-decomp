#include "common_local_source_940597839374.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gPasswordAlphabet[];

/* Maps a 5-bit password value (0-31) to its character in the password alphabet. */ u8 passwordValueToChar(s32 value) {
    return *(gPasswordAlphabet + value);
}
