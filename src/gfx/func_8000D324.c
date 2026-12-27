#include "common.h"

extern char gWorld[];

/* Zeroes 24 halfwords in gWorld, one every 0x20 bytes from +0x698E, each frame. */ void clearWorldSlotWords(void) {
    s32 offset;

    offset = 0x2E0;
    do {
        *(volatile u16 *)(gWorld + 0x698E + offset) = 0;
        offset -= 0x20;
    } while (offset >= 0);
}
