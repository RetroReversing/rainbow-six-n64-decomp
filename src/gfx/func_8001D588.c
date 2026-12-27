#include "common.h"

extern char *bmpBuffer;
extern s32 bmpBufferPos;

/* Appends a 32-bit value to bmpBuffer as four little-endian bytes, advancing bmpBufferPos. */ void writeU32LE(u32 value) {
    s32 pos;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value >> 8;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value >> 16;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value >> 24;
}
