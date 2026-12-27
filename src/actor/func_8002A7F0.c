#include "common_local_source_940597838494.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gFixedObjs;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char D_800E2FB0[];

/* Allocates and zeroes the 0x860-byte fixed object pool, then binds each of its 0x84-byte slots to a fixed level entry index. */ void initFixedObjs(void) {
    s32 pool;

    pool = heapAlloc(0x860);
    gFixedObjs = pool;
    memSet(pool, 0, 0x860);
    bindObjEntry(gFixedObjs, 0x67);
    bindObjEntry(gFixedObjs + 0x84, 0x2D);
    bindObjEntry(gFixedObjs + 0x108, 0x2F);
    bindObjEntry(gFixedObjs + 0x18C, 0x31);
    bindObjEntry(gFixedObjs + 0x210, 0x33);
    bindObjEntry(gFixedObjs + 0x294, 0x35);
    bindObjEntry(gFixedObjs + 0x318, 0x36);
    bindObjEntry(gFixedObjs + 0x39C, 0x38);
    bindObjEntry(gFixedObjs + 0x420, 0x39);
    bindObjEntry(gFixedObjs + 0x4A4, 0x3B);
    bindObjEntry(gFixedObjs + 0x528, 0x3C);
    bindObjEntry(gFixedObjs + 0x5AC, 0x3E);
    bindObjEntry(gFixedObjs + 0x630, 0x3F);
    bindObjEntry(gFixedObjs + 0x6B4, 0x41);
    bindObjEntry(gFixedObjs + 0x738, 0x43);
    bindObjEntry(gFixedObjs + 0x7BC, 0x58);
}
