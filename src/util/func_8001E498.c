#include "common_local_source_940597838320.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gWorld[];

/* Clears the 6-byte pad state record of each of the four players in gWorld. */ void resetPlayerPadState(void) {
    s32 player;
    s32 offset;

    player = 0;
    offset = 0;
    do {
        *(u16 *)(gWorld + 0x55D8 + offset) = 0;
        *(gWorld + 0x55DA + offset) = 0;
        *(gWorld + 0x55DB + offset) = 0;
        *(gWorld + 0x55DC + offset) = 0;
        player += 1;
        offset += 6;
    } while (player < 4);
}
