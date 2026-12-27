#include "common_local_source_940597838344.h"

typedef struct {
    u8 active;
    u8 pad1[3];
    u8 pfs[0x68];
    s32 err;
    u8 pad70[0x20];
} PfsSlot;

void waitForPakReady(void);
void signalRumbleThread(void);
s32 initPakSlot(s32);
s32 osPfsFreeBlocks(void *, s32 *);
s32 osPfsNumFiles(void *, s32 *, s32 *);
extern PfsSlot gPakCtrls[];

/* Gets the free blocks and free file slots on controller pak slot. Returns 0 on success or an error code. */
s32 getPakFreeSpace(s32 slot, s32 *freeBlocksOut, s32 *freeFilesOut) {
    s32 freeBlocks;
    s32 maxFiles;
    s32 usedFiles;
    s32 ret;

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
    ret = osPfsFreeBlocks(&gPakCtrls[slot].pfs, &freeBlocks);
    switch (ret) {
    case 2:
        initPakSlot(slot);
        if (gPakCtrls[slot].err != 0) {
            ret = gPakCtrls[slot].err;
        }
        break;
    case 0:
        ret = osPfsNumFiles(&gPakCtrls[slot].pfs, &maxFiles, &usedFiles);
        if (ret == 0) {
            *freeFilesOut = maxFiles - usedFiles;
            *freeBlocksOut = freeBlocks;
        }
        break;
    }
    signalRumbleThread();
    return ret;
}
