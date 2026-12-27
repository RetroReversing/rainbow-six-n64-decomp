#include "common.h"

extern char gRenderState[];

/* Copies one halfword from each of four 14-byte records at gRenderState +0x3D860 to the same slot at +0x3D86C (a shadow copy of the slot data). */ void copySlotWordsToShadow(void) {
    s32 count;
    s32 offset;

    count = 0;
    offset = 0;
    do {
        count += 1;
        *(volatile u16 *)(gRenderState + 0x3D86C + offset) = *(u16 *)(gRenderState + 0x3D860 + offset);
        offset += 0xE;
    } while (count < 4);
}
