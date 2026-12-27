#include "common_local_source_940597838453.h"

extern char gRenderState[];

/* Sets the render origin from a position vector, flags the render state as active, and resets the bounds of four slots to -100. */ void initRenderOrigin(void *origin) {
    char *slotPtr;
    s32 boundsOff;
    s32 i;
    s32 slotKind;

    *(s32 *)(gRenderState + 0x34FE8) = 1;
    *(f32 *)(gRenderState + 0x34FEC) = *(f32 *)((char *)origin + 0);
    i = 0;
    slotKind = 0x24;
    *(f32 *)(gRenderState + 0x34FF0) = *(f32 *)((char *)origin + 4);
    slotPtr = gRenderState + 0x35018;
    boundsOff = 0;
    *(f32 *)(gRenderState + 0x34FF4) = *(f32 *)((char *)origin + 8);
    do {
        *(s32 *)slotPtr = slotKind;
        *(f32 *)(gRenderState + 0x34FF8 + boundsOff) = -100.0f;
        *(f32 *)(gRenderState + 0x34FFC + boundsOff) = -100.0f;
        boundsOff += 8;
        i += 1;
        slotPtr += 4;
    } while (i < 4);
}
