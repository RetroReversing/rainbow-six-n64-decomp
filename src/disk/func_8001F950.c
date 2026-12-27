#include "common_local_source_940597838349.h"

typedef struct {
    u32 file_size;
    u8 pad4[0x1C];
} OSPfsState;

typedef struct {
    u8 active;
    u8 pad1[3];
    u8 pfs[0x68];
    s32 err;
    u8 pad70[0x20];
} PfsSlot;

void *heapAlloc(s32);
void heapFree(void *);
void waitForPakReady(void);
void signalRumbleThread(void);
s32 initPakSlot(s32);
s32 osPfsFileState(void *, s32, OSPfsState *);
s32 osPfsReadWriteFile(void *, s32, u8, s32, s32, void *);
extern PfsSlot gPakCtrls[];

/* Reads a whole file from controller pak slot into a heap buffer returned through outBuf (size through
 * outSize). Returns 0 on success or an error code; the buffer is freed if the read fails. */
s32 readPakFile(s32 slot, s32 fileNo, void **outBuf, u32 *outSize) {
    OSPfsState fileState;
    s32 ret;
    void *buf;
    u32 size;

    *outBuf = NULL;
    if (slot < 0) {
        return 0x12D;
    }
    if (!gPakCtrls[slot].active) {
        initPakSlot(slot);
        if (!gPakCtrls[slot].active) {
            return gPakCtrls[slot].err;
        }
    }
    waitForPakReady();
    *outBuf = NULL;
    ret = osPfsFileState(&gPakCtrls[slot].pfs, fileNo, &fileState);
    if (ret == 0) {
        size = fileState.file_size;
        buf = heapAlloc(size);
        if (buf == NULL) {
            ret = 0xC8;
        } else {
            ret = osPfsReadWriteFile(&gPakCtrls[slot].pfs, fileNo, 0, 0, size, buf);
            *outBuf = buf;
            *outSize = size;
            if (ret != 0) {
                heapFree(buf);
            }
        }
    }
    signalRumbleThread();
    return ret;
}
