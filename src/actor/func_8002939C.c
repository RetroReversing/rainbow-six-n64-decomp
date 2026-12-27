#include "common.h"

extern char D_8008175E[];
extern char gRenderState[];
extern char gWorld[];

/* Same as getMaskedSlotFlags, but reads the mask from the third mask table. */ s16 getMaskedSlotFlagsC(s32 slot) {
    s16 tableIndex = *(s16 *)((char *)gRenderState + 0x34AA0 + slot * 2);
    u16 mask = *(u16 *)((char *)D_8008175E + tableIndex * 0x4E);
    u16 flags = *(u16 *)*(u32 *)((char *)gWorld + 0x3100 + slot * 4);
    return (s16)(flags & mask);
}
