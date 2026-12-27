#include "common.h"

extern char *bmpBuffer;
extern s32 bmpBufferPos;

/* Appends a 16-bit value to the BMP buffer in little-endian order (low byte first). */ void writeU16LE(u16 value) {
    s32 pos;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value;

    pos = bmpBufferPos;
    bmpBufferPos = pos + 1;
    bmpBuffer[pos] = value >> 8;
}
