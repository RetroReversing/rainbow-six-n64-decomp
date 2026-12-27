#include "common_local_source_940597838979.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyString();

/* Copies up to 31 bytes of the delimiter set into the parser record at its start. */ void setParserDelims(s32 parser, s32 delims) {
    copyString(parser, delims, 0x1F);
}
