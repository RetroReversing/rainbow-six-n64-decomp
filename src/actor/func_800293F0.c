#include "common.h"

extern char D_8008175E[];
extern char gRenderState[];
extern char gWorld[];

/* Like getMaskedSlotFlags, but takes its mask from the second mask table, D_8008175E. */ s16 getMaskedSlotFlagsAlt(s32 slot) {
    s16 tableIndex = *(s16 *)((char *)gRenderState + 0x34AA0 + slot * 2);
    u16 mask = *(u16 *)((char *)D_8008175E + tableIndex * 0x4E);
    u16 flags = *(u16 *)(*(u32 *)((char *)gWorld + 0x3100 + slot * 4) + 8);
    return (s16)(flags & mask);
}
