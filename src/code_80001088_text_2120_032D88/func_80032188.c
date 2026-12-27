#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_800320B0 (matched), with its names changed by decompdecomp */
s32 getNextGroupActor(s32); s32 func_80039BA0(s32); extern char gWorld[]; s32 func_80032188(s32 arg0) { s32 s0; s32 t; s0 = *(s32 *)(gWorld + 0x6440 + arg0 * 0xD0); if (s0 != 0) { do { t = func_80039BA0(s0); if (t) return 1; s0 = getNextGroupActor(s0); } while (s0); } return 0; }
