#include "common.h"

extern char D_8008177C[];
extern char gRenderState[];
extern char gWorld[];

/* Returns the flags word for a slot ANDed with the mask looked up from the slot's table entry. */ s16 getMaskedSlotFlags(s32 slot) {
    s16 tableIndex;
    u16 *flagsPtr;
    u16 mask;

    tableIndex = *(s16 *)(gRenderState + 0x34AA0 + slot * 2);
    flagsPtr = *(u16 **)(gWorld + 0x3100 + slot * 4);
    mask = *(u16 *)(D_8008177C + tableIndex * 0x4E);
    return (s16)(*flagsPtr & mask);
}
