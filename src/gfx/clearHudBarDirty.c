#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gRenderState[];

/* Clears the dirty flag of HUD bar index, if the index is valid. Each bar entry is 0x30 bytes. */ void clearHudBarDirty(s32 index) {
    s32 offset;

    if (index >= 0) {
        offset = index * 0x30;
        if (*(gRenderState + 0x25880 + offset) != 0) {
            *(gRenderState + 0x25880 + offset) = 0;
        }
    }
}

