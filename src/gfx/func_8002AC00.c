#include "common_local_source_940597838500.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTexScrollSlots;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

/* Allocates and clears the 0x110-byte texture scroll block in gTexScrollSlots, then binds two object entries (0xB9 and 0x8F) into it. */ void initTexScrollSlots(void) {
    s32 slots;

    slots = heapAlloc(0x110);
    gTexScrollSlots = slots;
    memSet(slots, 0, 0x110);
    bindObjEntry(gTexScrollSlots, 0xB9);
    bindObjEntry(gTexScrollSlots + 0x88, 0x8F);
}
