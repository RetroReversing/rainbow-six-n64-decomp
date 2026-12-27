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

extern u32 getSaveSize(u32, u32, u32, u32);
extern s32 heapAlloc(u32);
extern s32 heapFree(s32);
extern s32 preparePakSlots(u16, s32, s32, s32 *);
extern s32 findSaveFile(s32, s32, s32 *);
extern s32 createSaveFile(s32, s32, u32, s32 *);
extern s32 pakSlotWriteFile(s32, s32, s32, u32);
extern s32 findFreePakSlot(s32 *, s32);
extern s32 writeEntryBlock(s32, void *);
extern s32 compareMemory(u8 *, u8 *, u32);

extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern Blk32 savedSlotData;
extern Slot gPfs[];
extern u8 gSlotTeams[];

/* Saves the game to a controller pak. Finds a usable slot, returns 1 if that slot already holds this save, otherwise creates the save file if needed, writes the save block and returns 0. Error codes: 2 no usable pak slot, 4 or 5 save file not created (5 when the pak is full), 7 write failed. */
s32 savePakGame(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 sp10;
    s32 dataOffset = 0xC;
    s32 slot;
    s32 fileIdx;
    s32 ret;
    s32 block;
    u32 size;

    size = getSaveSize(arg0, arg1, arg2, arg3);
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &sp10);
    if (findFreePakSlot(&slot, 1) != 0) {
        return 2;
    }
    if (slot == -1) {
        return 2;
    }
    if (compareMemory(savedSlotData.b, ((u8 *)gPfs + dataOffset) + slot * 0x90, 0x20) != 0) {
        savedSlotData = *(Blk32 *)(gPfs[slot].data.b);
        return 1;
    }
    if (findSaveFile(slot, D_8007E5C0, &fileIdx) != 0) {
        ret = createSaveFile(slot, D_8007E5C0, size, &fileIdx);
        if (ret != 0) {
            if (ret == 0x12E) {
                return 5;
            }
            return 4;
        }
    }
    block = heapAlloc(size);
    writeEntryBlock(block, gSlotTeams);
    ret = pakSlotWriteFile(slot, fileIdx, block, size);
    heapFree(block);
    if (ret != 0) {
        return 7;
    }
    return 0;
}

