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

s32 waitForPakReady(void);
void initPakSlot(s32);
s32 osPfsFindFile(void *, u16, s32, u8 *, u8 *, s32 *);
void signalRumbleThread(void);

extern Ext D_80087D80;
extern GfxCtx gRenderState;

/* Looks up this game's save file (company code, game code, name and .ext) on a controller pak slot, initialising the slot first if needed. Writes the file number to outFileNo and returns the osPfsFindFile result. */ s32 findSaveFile(s32 slot, s32 arg1, s32 *outFileNo) {
    Ext extension = D_80087D80;
    s32 fileNo;
    s32 result;

    if (slot < 0) {
        return 0x12D;
    }
    if (gRenderState.slots[slot].ready == 0) {
        initPakSlot(slot);
        if (gRenderState.slots[slot].ready == 0) {
            return gRenderState.slots[slot].err;
        }
    }
    waitForPakReady();
    result = osPfsFindFile(
        gRenderState.slots[slot].pfs,
        gRenderState.company,
        gRenderState.game_code,
        gRenderState.game_name,
        extension.bytes,
        &fileNo);
    *outFileNo = fileNo;
    signalRumbleThread();
    return result;
}
