#include "common_local_source_940597838262.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 mtxMultiply();

/* Recomputes the transform matrix stored at offset 0x1C of a part, skipping a NULL part. The first argument is unused. */ void refreshPartMatrix(s32 ctx, s32 part) {
    s32 temp_a0;

    if (part != 0) {
        temp_a0 = part + 0x1C;
        mtxMultiply(temp_a0, temp_a0);
    }
}
