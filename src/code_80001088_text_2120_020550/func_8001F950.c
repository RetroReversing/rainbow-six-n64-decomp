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

void *func_8001DCD8(s32);
void func_8001E030(void *);
void func_8001EC70(void);
void signalRumbleThread(void);
s32 func_8001EF80(s32);
s32 osPfsFileState(void *, s32, OSPfsState *);
s32 osPfsReadWriteFile(void *, s32, u8, s32, s32, void *);
extern PfsSlot D_800BDB08[];

s32 func_8001F950(s32 arg0, s32 arg1, void **arg2, u32 *arg3) {
    OSPfsState state;
    s32 ret;
    void *buf;
    u32 size;

    *arg2 = NULL;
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
    *arg2 = NULL;
    ret = osPfsFileState(&D_800BDB08[arg0].pfs, arg1, &state);
    if (ret == 0) {
        size = state.file_size;
        buf = func_8001DCD8(size);
        if (buf == NULL) {
            ret = 0xC8;
        } else {
            ret = osPfsReadWriteFile(&D_800BDB08[arg0].pfs, arg1, 0, 0, size, buf);
            *arg2 = buf;
            *arg3 = size;
            if (ret != 0) {
                func_8001E030(buf);
            }
        }
    }
    signalRumbleThread();
    return ret;
}
