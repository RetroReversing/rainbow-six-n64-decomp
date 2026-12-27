#include "common.h"

/* identical to func_8007E7E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098FE0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074EB0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B450 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F170 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076290 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021C90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800928F0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80172DA0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017C3C0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B3C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF20 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BEA0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800218F0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018F17C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060280 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800846E0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACAD0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800813E0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80250EA0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E5BB0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DC94C (matched), with its names changed by decompdecomp */
/* identical to func_80105374 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80106988 (matched), with its names changed by decompdecomp */
/* identical to func_800A06EC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041100 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A9AC (matched), with its names changed by decompdecomp */
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 gContPif[];
extern u8 gContChannelCount;

/* Parses each controller's status block in the PIF buffer, filling its status and error code, and sets a bit in connectedMask for each controller that answered. */ void contParseStatus(u8 *connectedMask, OSContStatus *controllers)
{
    u8 *block;
    __OSContRequesFormat response;
    int i;
    u8 mask = 0;

    block = gContPif;

    for (i = 0; i < gContChannelCount; i++, block += sizeof(response), controllers++) {
        response = *((__OSContRequesFormat *)block);
        controllers->errno = ((response.rxsize & 0xC0) >> 4);

        if (controllers->errno != 0) {
            continue;
        }

        controllers->type = (response.typel << 8) | response.typeh;
        controllers->status = response.status;
        mask |= (1 << i);
    }
    *connectedMask = mask;
}
