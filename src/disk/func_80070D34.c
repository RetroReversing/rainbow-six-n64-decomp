#include "common.h"

/* identical to func_800471C4 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800BE4B0[];
extern u8 gContChannelCount;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
void packContReadData(void)
{
    Buf8 readPacket;
    register s32 i;
    s32 n;
    s32 *clearSlot;
    u8 *pifCursor;
    u8 count;

    pifCursor = (u8 *)(D_800BE4B0 + 0x1250);
    i = 0xE;
    clearSlot = (s32 *)(pifCursor + 0x38);
    do {
        *clearSlot = 0;
        i -= 1;
        clearSlot -= 1;
    } while (i >= 0);

    count = gContChannelCount;
    n = 0;
    *(s32 *)(D_800BE4B0 + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (i = 0; i < gContChannelCount; i++) {
        *(Buf8 *)pifCursor = readPacket;
        pifCursor += 8;
    }
    *pifCursor = 0xFE;
}
