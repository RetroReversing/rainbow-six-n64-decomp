#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[18];
} PfsFile;

typedef struct { char s[17]; } Str17;
typedef struct { char s[5]; } Str5;
typedef struct { char s[4]; } Str4;

void waitForPakReady(void);
void signalRumbleThread(void);
void convertToFontChars(char *, char *, s32);
void menuAddEntry(char *, s32, void *);
void addMenuButton(char *, s32, void *);
s32 osPfsFileState(void *, s32, PfsFile *);
void osPfsInitPak(void *, void *, s32);
s32 sprintf(char *, char *, ...);
void onDeleteSlotPressed(void);
void cancelDeleteDialog(void);

extern Str17 kEmptyName;
extern Str5 kEmptyExt;
extern Str4 kEmptyBlocks;
extern char fmtFreeBlocks[];
extern char fmtBlockCount[];
extern char keyGameName[];
extern char keyExtName[];
extern char keyGamePages[];
extern char keyFreePagesNum[];
extern char keyDeleteGameNote[];
extern char keyDeleteCancel[];

extern PfsFile gPakFiles[16];
extern Str17 gPakNames[16];
extern Str5 gPakExts[16];
extern Str4 gPakBlockTexts[16];
extern char gFreeBlocksText[4];
extern s32 gFreeBlocks;
extern char *gPakNameValues[16];
extern char *gPakExtValues[16];
extern char *gPakBlockValues[16];
extern char *gFreeBlocksValue;
extern u8 gPakDeleteArmed;
extern u8 gPfs[];
extern u8 gPakMesgQueue[];

/* Builds the controller pak screen: reads the 16 file slots, shows each file's name, extension and block count (or blank if empty), the free block count, and adds the delete/cancel buttons. */ void setupPakScreen(void) {
    char entryName[0x200];
    s32 slot;

    gPakDeleteArmed = 0;
    waitForPakReady();
    gFreeBlocks = 0x7B;
    osPfsInitPak(gPakMesgQueue, gPfs, 0);
    for (slot = 0; slot < 16; slot++) {
        if (osPfsFileState(gPfs, slot, &gPakFiles[slot]) == 0) {
            convertToFontChars(gPakFiles[slot].game_name, gPakNames[slot].s, 0x10);
            convertToFontChars(gPakFiles[slot].ext_name, gPakExts[slot].s, 4);
            sprintf(gPakBlockTexts[slot].s, fmtBlockCount, gPakFiles[slot].file_size >> 8);
        } else {
            gPakNames[slot] = kEmptyName;
            gPakExts[slot] = kEmptyExt;
            gPakBlockTexts[slot] = kEmptyBlocks;
        }
        gFreeBlocks -= gPakFiles[slot].file_size >> 8;
        sprintf(entryName, keyGameName, slot);
        gPakNameValues[slot] = gPakNames[slot].s;
        menuAddEntry(entryName, 6, &gPakNameValues[slot]);
        sprintf(entryName, keyExtName, slot);
        gPakExtValues[slot] = gPakExts[slot].s;
        menuAddEntry(entryName, 6, &gPakExtValues[slot]);
        sprintf(entryName, keyGamePages, slot);
        gPakBlockValues[slot] = gPakBlockTexts[slot].s;
        menuAddEntry(entryName, 6, &gPakBlockValues[slot]);
    }
    sprintf(gFreeBlocksText, fmtFreeBlocks, gFreeBlocks);
    gFreeBlocksValue = gFreeBlocksText;
    menuAddEntry(keyFreePagesNum, 6, &gFreeBlocksValue);
    signalRumbleThread();
    addMenuButton(keyDeleteGameNote, 0, onDeleteSlotPressed);
    addMenuButton(keyDeleteCancel, 0, cancelDeleteDialog);
}

