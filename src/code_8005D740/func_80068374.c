#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_800700F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CC28_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E3D8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E4D0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to readPackedValueToFieldAC in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D224 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008C714 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

u8 *func_80068374(ObjW *arg0, u8 *p) {
    s32 v;

    v = *p++;
    if (v >= 0x80) {
        v &= 0x7F; v <<= 8; v |= *p++;
    }
    arg0->fAC = v;
    return p;
}

