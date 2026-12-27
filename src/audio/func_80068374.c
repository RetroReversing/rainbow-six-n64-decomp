#include "common.h"

/* identical to func_800700F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CC28_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E3D8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E4D0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to readPackedValueToFieldAC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D224 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008C714 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 7-bit or 15-bit packed value from stream into obj->fAC (offset 0xAC) and returns the advanced stream pointer. */ u8 *readPackedValueToFieldAC(ObjW *obj, u8 *stream) {
    s32 value;

    value = *stream++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *stream++;
    }
    obj->fAC = value;
    return stream;
}
