#include "common.h"

extern char D_80081776[];
extern char gRenderState[];
extern char gWorld[];

/* Same as getMaskedSlotFlags, but reads the mask from the second mask table. */ s16 getMaskedSlotFlagsB(s32 slot) {
    s16 tableIndex;
    u16 *flagsPtr;
    u16 mask;

    tableIndex = *(s16 *)(gRenderState + 0x34AA0 + slot * 2);
    flagsPtr = *(u16 **)(gWorld + 0x3100 + slot * 4);
    mask = *(u16 *)(D_80081776 + tableIndex * 0x4E);
    return (s16)(*flagsPtr & mask);
}
