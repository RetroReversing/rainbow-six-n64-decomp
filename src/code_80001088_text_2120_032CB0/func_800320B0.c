#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 getNextGroupActor(s32); s32 func_80039B38(s32); extern char gWorld[]; s32 func_800320B0(s32 arg0) { s32 s0; s32 t; s0 = *(s32 *)(gWorld + 0x6440 + arg0 * 0xD0); if (s0 != 0) { do { t = func_80039B38(s0); if (t) return 1; s0 = getNextGroupActor(s0); } while (s0); } return 0; }
