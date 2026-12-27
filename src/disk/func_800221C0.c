#include "common.h"

void *heapAlloc(s32, s32);
void dmaRomToRam(void *, void *, s32);
extern char gRenderState[];
extern char romStartupTable[];

/* DMAs one texture's data from ROM into a new heap block; returns the block, or 0 if the allocation fails. */ s32 loadTexData(s32 texIndex) {
    char *entry;
    s32 entryOff;
    s32 a1;
    s32 dataSize;
    char *romSrc;
    void *buf;

    entryOff = texIndex * 0x18 + 0x10;
    entry = *(char **) (gRenderState + 0x3008C) + entryOff;
    a1 = *(s32 *) (entry + 4);
    dataSize = (*(s32 *) (entry + 0xC) + 1) & ~1;
    romSrc = (char *) a1 + (s32) romStartupTable;
    buf = heapAlloc(dataSize, a1);
    if (buf == NULL) {
        return 0;
    }
    dmaRomToRam(buf, romSrc, dataSize);
    return (s32) buf;
}
