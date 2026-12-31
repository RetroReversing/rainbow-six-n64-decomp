#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_80072D20 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DB70 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048F20 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025D60 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B1D0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016A80 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024EC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086370 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C0B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BC20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osPiGetCmdQueue();
s32 osSendMesg();
s32 osJamMesg();
extern s32 gPiManagerInited;

/* Fills in a PI DMA request message (type, priority, device and DRAM addresses, size, handle) and
 * queues it on the PI command queue: a jam for high-priority requests (priority 1), a send
 * otherwise. Direction 0 is a read from the cartridge, anything else a write. Returns -1 when the
 * PI manager is not initialised. */
/* Fills in a PI DMA request message (type, priority, device and DRAM addresses, size, handle) and queues it on the PI command queue: a jam for high-priority requests (priority 1), a send otherwise. Direction 0 is a read from the cartridge, anything else a write. Returns -1 when the PI manager is not initialised. */ s32 osPiStartDma(u8 *mb, s32 priority, s32 direction, s32 devAddr, s32 dramAddr, s32 size, s32 handle) {
    s16 msgType;

    if (gPiManagerInited == 0) {
        return -1;
    }
    msgType = 0xC;
    if (direction == 0) {
        msgType = 0xB;
    }
    *(s16 *)mb = msgType;
    *(s8 *)(mb + 2) = priority;
    *(s32 *)(mb + 4) = handle;
    *(s32 *)(mb + 8) = dramAddr;
    *(s32 *)(mb + 0xC) = devAddr;
    *(s32 *)(mb + 0x10) = size;
    *(s32 *)(mb + 0x14) = 0;
    if (priority != 1) {
        return osSendMesg(osPiGetCmdQueue(dramAddr), mb, 0);
    }
    return osJamMesg(osPiGetCmdQueue(dramAddr), mb, 0);
}

