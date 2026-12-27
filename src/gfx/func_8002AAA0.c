#include "common_local_source_940597838497.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTexScrollObjs;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

/**
 * Allocates the texture scroll object block and binds its three objects.
 */
void initTexScrollObjs(void) {
    s32 block;

    block = heapAlloc(0x218);
    gTexScrollObjs = block;
    memSet(block, 0, 0x218);
    bindObjEntry(gTexScrollObjs + 0x84, 0x6B);
    bindObjEntry(gTexScrollObjs + 0x108, 0x6C);
    bindObjEntry(gTexScrollObjs + 0x18C, 0x6A);
}
