#include "common_local_source_940597838980.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
char * copyString(char *, char *, u32); /* matched callee */
/* Copies a name into the data file record's name field at +0x20, at most 31 characters. */ void setDataFileName(s32 file, s8 *name) {
    copyString(file + 0x20, name, 0x1FU);
}
