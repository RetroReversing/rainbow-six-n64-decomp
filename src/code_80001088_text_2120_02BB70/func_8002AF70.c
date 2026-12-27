#include "common_local_source_940597838512.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gSpinState;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002AF70(void) {
    s32 temp_v0;

    temp_v0 = heapAlloc(0x214);
    gSpinState = temp_v0;
    memSet(temp_v0, 0, 0x214);
    bindObjEntry(gSpinState + 4, 0);
    bindObjEntry(gSpinState + 0x88, 0x3E);
    bindObjEntry(gSpinState + 0x10C, 0x3F);
    bindObjEntry(gSpinState + 0x190, 0x40);
}
