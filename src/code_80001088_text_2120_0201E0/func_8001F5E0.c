#include "common_local_source_940597838346.h"

typedef struct {
    u8 ready;
    u8 pad1[3];
    u8 pfs[0x68];
    s32 err;
    u8 pad70[0x20];
} Ctrl;

typedef struct {
    char b[4];
} Ext;

void func_8001EC70(void);
void signalRumbleThread(void);
void func_8001EF80(s32);
s32 osPfsAllocateFile(void *, u16, u32, u8 *, char *, s32, s32 *);
s32 osPfsFindFile(void *, u16, u32, u8 *, char *, s32 *);

extern Ext D_80087D80;
extern u16 D_800B3A10;
extern u32 D_800B3A14;
extern u8 D_800B3A18[];
extern Ctrl D_800BDB08[];

s32 func_8001F5E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    Ext ext;
    s32 fileNo;
    s32 ret;

    ext = D_80087D80;
    if (arg0 < 0) {
        return 0x12D;
    }
    if (D_800BDB08[arg0].ready == 0) {
        func_8001EF80(arg0);
        if (D_800BDB08[arg0].ready == 0) {
            return D_800BDB08[arg0].err;
        }
    }
    func_8001EC70();
    if (arg2 & 0xFF) {
        arg2 = ((arg2 + 0xFF) / 0x100) * 0x100;
    }
    ret = osPfsAllocateFile(&D_800BDB08[arg0].pfs, D_800B3A10, D_800B3A14, D_800B3A18, ext.b, arg2, &fileNo);
    *arg3 = fileNo;
    if (ret == 0) {
        ret = osPfsFindFile(&D_800BDB08[arg0].pfs, D_800B3A10, D_800B3A14, D_800B3A18, ext.b, &fileNo);
        if (ret != 0) {
            ret = 0x12E;
        }
    }
    signalRumbleThread();
    return ret;
}
