#include "common_local_source_940597838512.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gSpinState;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

/* Allocates and clears the 0x214-byte spin state block, stores it in gSpinState, and binds four object entries into it. */ void initSpinState(void) {
    s32 stateBlock;

    stateBlock = heapAlloc(0x214);
    gSpinState = stateBlock;
    memSet(stateBlock, 0, 0x214);
    bindObjEntry(gSpinState + 4, 0);
    bindObjEntry(gSpinState + 0x88, 0x3E);
    bindObjEntry(gSpinState + 0x10C, 0x3F);
    bindObjEntry(gSpinState + 0x190, 0x40);
}
