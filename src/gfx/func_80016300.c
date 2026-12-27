#include "common.h"

extern char gRspBootCode[];
extern char gRspBootCodeEnd[];
extern char gRspDramStack[];
extern char gRspOutputBuffer[];
extern char gRspYieldBuffer[];

/* libultra OSTask layout: the RSP task starts at +0x10 of the render task slot. */
typedef struct {
    s32 type;
    s32 flags;
    void *ucodeBoot;
    s32 ucodeBootSize;
    void *ucode;
    s32 ucodeSize;
    void *ucodeData;
    s32 ucodeDataSize;
    void *dramStack;
    s32 dramStackSize;
    void *outputBuffer;
    void *outputBufferEnd;
    void *dataPtr;
    s32 dataSize;
    void *yieldBuffer;
    s32 yieldBufferSize;
} RspTask;

typedef struct {
    u8 pad0[0x10];
    RspTask task;
} RenderTaskSlot;

/* Fills in a graphics task (type 1) with the boot microcode, its stack, and the output and
 * yield buffers. The ucode and data pointers are left NULL, to be set later. */
void initGfxTask(RenderTaskSlot *slot) {
    slot->task.type = 1;
    slot->task.flags = 4;
    slot->task.ucodeBoot = gRspBootCode;
    slot->task.ucodeBootSize = (s32) (gRspBootCodeEnd - gRspBootCode);
    slot->task.ucode = 0;
    slot->task.ucodeSize = 0x1000;
    slot->task.ucodeData = 0;
    slot->task.ucodeDataSize = 0x800;
    slot->task.dramStack = gRspDramStack;
    slot->task.dramStackSize = 0x400;
    slot->task.outputBuffer = gRspOutputBuffer;
    slot->task.outputBufferEnd = gRspOutputBuffer + 0x1000;
    slot->task.dataPtr = 0;
    slot->task.dataSize = 0;
    slot->task.yieldBuffer = gRspYieldBuffer;
    slot->task.yieldBufferSize = 0xC00;
}
