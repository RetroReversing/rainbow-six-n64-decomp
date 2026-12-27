#include "common.h"

/* identical to func_8006FD3C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8A0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E044 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80169920 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801606E0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E13C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085E20 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readPackedValueToField in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CEB0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DE8C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067080 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014B50 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E11C in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099CB0 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FAC in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064B64 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079580 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C3A0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDD40 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80189034 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089C50 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F9B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098410 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067C9C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in Fwave in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a variable-length 7-bit / 15-bit encoded value from `src` and stores it
 * into the 16-bit field at `dst + 0xA6`. Returns the advanced `src` pointer. */
/* Reads a 7-bit or 15-bit packed value from stream into the 16-bit field at obj+0xA6 and returns the advanced stream pointer. */ u8 *readPackedValueToField(u8 *obj, u8 *stream) {
    u32 value;
    u32 lowByte;

    value = *stream++;
    if (value & 0x80) {
        lowByte = *stream++;
        value = lowByte | ((value & 0x7F) << 8);
    }
    *(s16 *)(obj + 174) = value;
    return stream;
}
