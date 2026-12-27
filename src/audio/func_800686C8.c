#include "common.h"

/* identical to func_8002E72C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EC18 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016A08C in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80160E4C in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E824 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008658C in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0FB4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E574 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067768 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015238 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A398 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036694 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065234 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE428 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018971C in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080098 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098AF8 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068384 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 randScale(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Same as readRandomNoteBytes, but stores the result at note+0xB9 instead of note+0xBD. */ unsigned char *readRandomNoteBytesAlt(char *note, unsigned char *data) {
    int value = randScale(*data++);
    note[185] = value;
    value += *data;
    note[185] = value;
    return data + 1;
}
