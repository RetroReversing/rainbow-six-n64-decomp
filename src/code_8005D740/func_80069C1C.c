#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80070828 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800909B8_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FC8C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FE3C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to memmoveBytes in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091838 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B92C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008168C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A0EC in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FB8C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DD6C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090D28 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
void func_80069C1C(u8 *arg0, u8 *arg1, s32 arg2) {
    if (arg1 < arg0) {
        arg0 += arg2;
        arg1 += arg2;
        while (--arg2 != -1) {
            *--arg0 = *--arg1;
        }
    } else {
        while (--arg2 != -1) {
            *arg0++ = *arg1++;
        }
    }
}


