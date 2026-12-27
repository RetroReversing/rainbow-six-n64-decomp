#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTexScrollSlots2;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002A3D0(void) {
    s32 temp_v0;

    temp_v0 = heapAlloc(0x10C);
    gTexScrollSlots2 = temp_v0;
    memSet(temp_v0, 0, 0x10C);
    bindObjEntry(gTexScrollSlots2, 0x14);
    bindObjEntry(gTexScrollSlots2 + 0x84, 0x15);
}

