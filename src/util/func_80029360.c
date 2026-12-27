#include "common.h"

extern char gRenderState[];

/* Zeroes four entries of one 16-bit table in gRenderState and sets four entries of another to 1, at startup. */ void resetSlotTables(void) {
    s32 slot;
    s16 *onTable;
    s16 *valueTable;

    onTable = (s16 *)(gRenderState + 0x3D394);
    valueTable = (s16 *)(gRenderState + 0x34AA0);
    for (slot = 0; slot < 4; slot++) {
        valueTable[slot] = 0;
        onTable[slot] = 1;
    }
}
