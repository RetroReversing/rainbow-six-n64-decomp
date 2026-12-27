#include "common_local_source_940597838500.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800BDDE0;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002AC00(void) {
    s32 temp_v0;

    temp_v0 = heapAlloc(0x110);
    D_800BDDE0 = temp_v0;
    memSet(temp_v0, 0, 0x110);
    bindObjEntry(D_800BDDE0, 0xB9);
    bindObjEntry(D_800BDDE0 + 0x88, 0x8F);
}
