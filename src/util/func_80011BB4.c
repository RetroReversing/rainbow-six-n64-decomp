#include "common_local_source_940597838055.h"

void spinWait16(void *);
int mtxFixedToFloat(void *, void *);

/* Converts a fixed-point N64 Mtx to a float 4x4 in a stack buffer, then busy-waits. */ void convertMtxAndSpinWait(void *fixedMtx) {
    u8 floatMtx[0x40];

    mtxFixedToFloat(fixedMtx, floatMtx);
    spinWait16(floatMtx);
}
