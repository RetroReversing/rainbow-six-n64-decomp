#include "common.h"

extern char *bmpBuffer;
extern s32 bmpBufferPos;

void writeU16LE(u16 arg0) {
    s32 idx;

    idx = bmpBufferPos;
    bmpBufferPos = idx + 1;
    bmpBuffer[idx] = arg0;

    idx = bmpBufferPos;
    bmpBufferPos = idx + 1;
    bmpBuffer[idx] = arg0 >> 8;
}
