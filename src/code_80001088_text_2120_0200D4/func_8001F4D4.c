#include "common_local_source_940597838345.h"

typedef struct {
    u8 bytes[4];
} Ext;

typedef struct {
    u8 ready;       // 0x00
    u8 pad1[3];
    u8 pfs[0x68];   // 0x04
    s32 err;        // 0x6C
    u8 pad70[0x20];
} Slot;

typedef struct {
    u8 pad0[0x243E0];
    u16 company;
    u8 pad243E2[2];
    s32 game_code;
    u8 game_name[16];
    u8 pad243F8[0x2E4D8 - 0x243F8];
    Slot slots[4];
} GfxCtx;

s32 func_8001EC70(void);
void func_8001EF80(s32);
s32 osPfsFindFile(void *, u16, s32, u8 *, u8 *, s32 *);
void signalRumbleThread(void);

extern Ext D_80087D80;
extern GfxCtx gRenderState;

s32 func_8001F4D4(s32 arg0, s32 arg1, s32 *arg2) {
    Ext ext = D_80087D80;
    s32 file_no;
    s32 res;

    if (arg0 < 0) {
        return 0x12D;
    }
    if (gRenderState.slots[arg0].ready == 0) {
        func_8001EF80(arg0);
        if (gRenderState.slots[arg0].ready == 0) {
            return gRenderState.slots[arg0].err;
        }
    }
    func_8001EC70();
    res = osPfsFindFile(
        gRenderState.slots[arg0].pfs,
        gRenderState.company,
        gRenderState.game_code,
        gRenderState.game_name,
        ext.bytes,
        &file_no);
    *arg2 = file_no;
    signalRumbleThread();
    return res;
}
