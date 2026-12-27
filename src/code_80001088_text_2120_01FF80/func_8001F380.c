#include "common_local_source_940597838344.h"

typedef struct {
    u8 active;
    u8 pad1[3];
    u8 pfs[0x68];
    s32 err;
    u8 pad70[0x20];
} PfsSlot;

void func_8001EC70(void);
void signalRumbleThread(void);
s32 func_8001EF80(s32);
s32 osPfsFreeBlocks(void *, s32 *);
s32 osPfsNumFiles(void *, s32 *, s32 *);
extern PfsSlot D_800BDB08[];

s32 func_8001F380(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 freeBlocks;
    s32 maxFiles;
    s32 usedFiles;
    s32 ret;

    if (arg0 < 0) {
        return 0x12D;
    }
    if (!D_800BDB08[arg0].active) {
        func_8001EF80(arg0);
        if (!D_800BDB08[arg0].active) {
            return D_800BDB08[arg0].err;
        }
    }
    func_8001EC70();
    ret = osPfsFreeBlocks(&D_800BDB08[arg0].pfs, &freeBlocks);
    switch (ret) {
    case 2:
        func_8001EF80(arg0);
        if (D_800BDB08[arg0].err != 0) {
            ret = D_800BDB08[arg0].err;
        }
        break;
    case 0:
        ret = osPfsNumFiles(&D_800BDB08[arg0].pfs, &maxFiles, &usedFiles);
        if (ret == 0) {
            *arg2 = maxFiles - usedFiles;
            *arg1 = freeBlocks;
        }
        break;
    }
    signalRumbleThread();
    return ret;
}
