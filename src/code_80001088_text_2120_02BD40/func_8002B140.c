#include "common_local_source_940597838515.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gHeli;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002B140(void) {
    s32 temp_v0;

    temp_v0 = heapAlloc(0x420);
    gHeli = temp_v0;
    memSet(temp_v0, 0, 0x420);
    bindObjEntry(gHeli + 0x84, 0x5C);
    bindObjEntry(gHeli + 0x108, 0x9E);
    bindObjEntry(gHeli + 0x18C, 0xA1);
    bindObjEntry(gHeli + 0x210, 0x5B);
    bindObjEntry(gHeli + 0x294, 0xA0);
    bindObjEntry(gHeli + 0x318, 0x9F);
    bindObjEntry(gHeli + 0x39C, 0xB1);
}
