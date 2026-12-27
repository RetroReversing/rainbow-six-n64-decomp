#include "common_local_source_940597838521.h"

extern int gObjPool;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
extern char gRenderState[];

/* Allocates the object pool (0xD7C bytes, zeroed) and binds its slots to the current level's
   entries, one entry id per slot. Slots are 0x84 bytes apart. */
void initObjPool(void) {
    s32 pool;

    pool = heapAlloc(0xD7C);
    gObjPool = pool;
    memSet(pool, 0, 0xD7C);
    bindObjEntry(gObjPool, 1);
    bindObjEntry(gObjPool + 0x84, 2);
    bindObjEntry(gObjPool + 0x108, 3);
    bindObjEntry(gObjPool + 0x18C, 4);
    bindObjEntry(gObjPool + 0x210, 5);
    bindObjEntry(gObjPool + 0x294, 7);
    bindObjEntry(gObjPool + 0x318, 8);
    bindObjEntry(gObjPool + 0x39C, 9);
    bindObjEntry(gObjPool + 0x420, 0xA);
    bindObjEntry(gObjPool + 0x4A4, 0xC);
    bindObjEntry(gObjPool + 0x528, 0xD);
    bindObjEntry(gObjPool + 0x5AC, 0xE);
    bindObjEntry(gObjPool + 0x630, 0xF);
    bindObjEntry(gObjPool + 0x6B4, 0x10);
    bindObjEntry(gObjPool + 0x738, 0x11);
    bindObjEntry(gObjPool + 0x7BC, 0x12);
    bindObjEntry(gObjPool + 0x840, 0x13);
    bindObjEntry(gObjPool + 0x8C4, 0x14);
    bindObjEntry(gObjPool + 0x948, 0x15);
    bindObjEntry(gObjPool + 0x9CC, 0x16);
    bindObjEntry(gObjPool + 0xA50, 0x17);
    bindObjEntry(gObjPool + 0xAD4, 0x18);
    bindObjEntry(gObjPool + 0xB58, 0x19);
    bindObjEntry(gObjPool + 0xBDC, 0x1A);
}
