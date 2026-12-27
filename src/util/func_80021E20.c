#include "common_local_source_940597838373.h"

void osCreateMesgQueue(void *, s32, s32);
void *heapAlloc(s32);
void dmaRomToRam(void *, void *, s32);
extern char gRenderState[];
extern s32 gWorld[];
extern char romStartupTable[];

/* Loads the startup table from ROM: reads its 16-byte header, allocates a buffer for the table body, DMAs the body in and clears the table-ready flag. */
void loadStartupTable(void)
{
    s32 header[10];
    s32 tableSize;
    void *tableBuf;

    osCreateMesgQueue(gRenderState + 0x3D8A8, (s32) (gWorld + 0x55B8 / 4), 1);
    dmaRomToRam(header, romStartupTable, 0x10);
    tableSize = header[3];
    tableSize = (tableSize + 0xF) & ~0xF;
    tableBuf = heapAlloc(tableSize);
    *(void **) (gRenderState + 0x3008C) = tableBuf;
    dmaRomToRam(tableBuf, romStartupTable, tableSize);
    *(s32 *) (gRenderState + 0x325B8) = 0;
}
