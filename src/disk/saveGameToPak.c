#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 b[0x20];
} Blk32;

u32 getSaveSize(void);
s32 preparePakSlots(u16, s32, s32, s32 *);
s32 findFreePakSlot(s32 *, s32);
s32 findSaveFile(s32, s32, s32 *);
s32 heapAlloc(s32);
s32 pakSlotReadWrite(s32, s32, s32, s32);
s32 heapFree(s32);
u8 copySaveIfValid(s32, void *);

extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern s32 D_8007E5C0;
extern u8 savedSlotValid;
extern Blk32 savedSlotData;
extern u8 D_800BDB18[];
extern u8 gSlotTeams[];

/* Saves the game to the controller pak: finds a free block, records its entry, writes the save data into a heap buffer, and verifies it reads back. Returns 0 on success and a nonzero error code otherwise. */
s32 saveGameToPak(void) {
    s32 foundSlot;
    s32 freeBlock;
    s32 fileIdx;
    s32 saveSize;
    s32 buf;
    s32 err;

    saveSize = getSaveSize();
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &foundSlot);
    if (findFreePakSlot(&freeBlock, 1) != 0) {
        return 2;
    }
    if (freeBlock == -1) {
        return 2;
    }
    savedSlotValid = 1;
    savedSlotData = *(Blk32 *)(D_800BDB18 + freeBlock * 0x90);
    err = findSaveFile(freeBlock, D_8007E5C0, &fileIdx);
    if (err != 0) {
        if (err == 0x12E) {
            return 5;
        }
        return 3;
    }
    buf = heapAlloc(saveSize);
    if (pakSlotReadWrite(freeBlock, fileIdx, buf, saveSize) != 0) {
        heapFree(buf);
        return 7;
    }
    if (copySaveIfValid(buf, gSlotTeams) == 0) {
        heapFree(buf);
        return 6;
    }
    heapFree(buf);
    return 0;
}

