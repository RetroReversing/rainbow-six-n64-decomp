#include "common.h"

/* identical to func_8002E77C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EC68 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016A0DC in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80160E9C in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E874 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865DC in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1004 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800677B8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015288 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A3E8 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800366E4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065284 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE478 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018976C in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A388 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800E8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B48 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepVolumeDelta in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 randScale(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two note data bytes: the first is scaled by a random value and stored as the volume at voice+0xB5; the second is added to it and stored again. Returns the data pointer past both bytes. */ unsigned char *readNoteRandomVolume(char *voice, unsigned char *data) {
    int volume = randScale(*data++);
    voice[188] = volume;
    volume += *data;
    voice[188] = volume;
    return data + 1;
}
