#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 b[0x20];
} Blk32;

typedef struct {
    u8 pad0[0xC];
    Blk32 data;
    u8 pad2C[0x90 - 0x2C];
} Slot;

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

extern u32 getSaveSize(u32, u32, u32, u32);
extern void waitForPakReady(void);
extern void signalRumbleThread(void);
extern s32 preparePakSlots(u16, s32, s32, s32 *);
extern s32 findSaveFile(s32, s32, s32 *);
extern s32 createSaveFile(s32, s32, u32, s32 *);
extern s32 findFreePakSlot(s32 *, s32);
extern s32 osPfsFileState(void *, s32, OSPfsState *);
extern s32 osPfsDeleteFile(void *, u16, u32, char *, char *);

extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern u8 savedSlotValid;
extern Blk32 savedSlotData;
extern u8 D_800BDB18[];

/* Checks that a save file fits in a free controller pak slot by creating it, then deletes the probe file again. Returns 0 on success, 2 if no suitable slot, 4-8 on other failures. */ s32 checkSaveFileSpace(u32 wantedSlot, u32 sizeArg1, u32 sizeArg2, u32 sizeArg3) {
    OSPfsState state;
    s32 pakInfo;
    s32 freeSlot;
    s32 fileNo;
    u32 size;
    s32 ret;

    size = getSaveSize(wantedSlot, sizeArg1, sizeArg2, sizeArg3);
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &pakInfo);
    if (findFreePakSlot(&freeSlot, 1) != 0) {
        return 2;
    }
    if (freeSlot == -1) {
        return 2;
    }
    if (wantedSlot != -1U && wantedSlot != freeSlot) {
        return 2;
    }
    savedSlotValid = 1;
    savedSlotData = *(Blk32 *)(D_800BDB18 + freeSlot * 0x90);
    if (findSaveFile(freeSlot, D_8007E5C0, &fileNo) == 0) {
        return 8;
    }
    ret = createSaveFile(freeSlot, D_8007E5C0, size, &fileNo);
    if (ret != 0) {
        if (ret == 0x12E) {
            return 5;
        }
        return 4;
    }
    waitForPakReady();
    osPfsFileState(D_800BDB18 + freeSlot * 0x90 - 0xC, fileNo, &state);
    osPfsDeleteFile(D_800BDB18 + freeSlot * 0x90 - 0xC, state.company_code, state.game_code, state.game_name, state.ext_name);
    signalRumbleThread();
    return 0;
}

