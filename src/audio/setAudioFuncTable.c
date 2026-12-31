#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gAudioFuncTable;

/**
 * Stores the audio function table pointer used by the sound driver.
 */
void setAudioFuncTable(s32 table) {
    gAudioFuncTable = table;
}

