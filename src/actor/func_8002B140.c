#include "common_local_source_940597838515.h"

extern int gHeli;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();

/* Allocates and clears the helicopter object block, then binds its seven part objects to level entries. */
void initHeliObjects(void) {
    s32 block;

    block = heapAlloc(0x420);
    gHeli = block;
    memSet(block, 0, 0x420);
    bindObjEntry(gHeli + 0x84, 0x5C);
    bindObjEntry(gHeli + 0x108, 0x9E);
    bindObjEntry(gHeli + 0x18C, 0xA1);
    bindObjEntry(gHeli + 0x210, 0x5B);
    bindObjEntry(gHeli + 0x294, 0xA0);
    bindObjEntry(gHeli + 0x318, 0x9F);
    bindObjEntry(gHeli + 0x39C, 0xB1);
}
