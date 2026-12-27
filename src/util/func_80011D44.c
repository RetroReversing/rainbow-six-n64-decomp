#include "common_local_source_940597838063.h"

extern char gRenderState[];
extern char gWorld[];

/* Marks debug profile slot as active and stores its tag and time, and clears the slot's counter at gWorld+0x3028. */ void setDebugCounter(s32 slot, s32 tag, s32 timeUs) {
    s32 offset;

    *((u8 *)(gRenderState + 0x3D338 + slot)) = 1;
    offset = slot * 4;
    *((s32 *)(gRenderState + 0x2E770 + offset)) = tag;
    *((s32 *)(gRenderState + 0x352D8 + offset)) = timeUs;
    *((s32 *)(gWorld + 0x3028 + offset)) = 0;
}
