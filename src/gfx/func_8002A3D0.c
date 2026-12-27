#include "common_local_source_940597838488.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTexScrollSlots2;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

/* Allocates and clears the texture scroll slot block, then binds its two object entries (ids 0x14 and 0x15) at offsets 0 and 0x84. */ void allocTexScrollSlots(void) {
    s32 slots;

    slots = heapAlloc(0x10C);
    gTexScrollSlots2 = slots;
    memSet(slots, 0, 0x10C);
    bindObjEntry(gTexScrollSlots2, 0x14);
    bindObjEntry(gTexScrollSlots2 + 0x84, 0x15);
}
