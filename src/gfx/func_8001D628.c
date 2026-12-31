#include "common_local_source_940597838300.h"

void writeBmpByte(s32);
void writeU16LE(s32);
void writeU32LE(s32);
s32 heapAlloc(s32);
void heapFree(s32);
void writeFileStub(char *, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

extern s32 screenshotIndex;
extern char screenshotNameFormat[];
extern s32 bmpBufferPos;
extern s32 bmpBuffer;

/* Converts a 16-bit RGB555 framebuffer to a 24-bit BMP in bmpBuffer and writes it to the next SCR_###.BMP file. */ void saveScreenshotBmp(u16 *pixels, s32 width, s32 height) {
    char fileName[0x40];
    s32 size;
    s32 y;
    s32 x;
    u16 pixel;
    s32 r, g, b;

    size = (width * height * 3) + 0x36;
    bmpBuffer = heapAlloc(size);
    bmpBufferPos = 0;
    writeU16LE(0x4D42);
    writeU32LE(size);
    writeU16LE(0);
    writeU16LE(0);
    writeU32LE(0x36);
    writeU32LE(0x28);
    writeU32LE(width);
    writeU32LE(height);
    writeU16LE(1);
    writeU16LE(0x18);
    writeU32LE(0);
    writeU32LE((width * 3) * height);
    writeU32LE(0);
    writeU32LE(0);
    writeU32LE(0);
    writeU32LE(0);
    for (y = height - 1; y >= 0; y--) {
        for (x = 0; x < width; x++) {
            pixel = pixels[y * width + x];
            r = (pixel >> 11) & 0x1F;
            g = (pixel >> 6) & 0x1F;
            b = (pixel >> 1) & 0x1F;
            writeBmpByte(b << 3);
            writeBmpByte(g << 3);
            writeBmpByte(r << 3);
        }
    }
    sprintf(fileName, screenshotNameFormat, screenshotIndex++);
    writeFileStub(fileName, bmpBuffer, bmpBufferPos, 1);
    heapFree(bmpBuffer);
}
