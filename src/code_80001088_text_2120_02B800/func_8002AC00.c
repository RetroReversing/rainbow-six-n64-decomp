#include "common_local_source_940597838500.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTexScrollSlots;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002AC00(void) {
    s32 temp_v0;

    temp_v0 = heapAlloc(0x110);
    gTexScrollSlots = temp_v0;
    memSet(temp_v0, 0, 0x110);
    bindObjEntry(gTexScrollSlots, 0xB9);
    bindObjEntry(gTexScrollSlots + 0x88, 0x8F);
}
