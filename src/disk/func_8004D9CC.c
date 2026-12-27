#include "common_local_source_940597839122.h"

typedef struct {
    u8 pad0[0x28];
    s32 slot;
} Arg;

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

typedef struct {
    u8 pad0[0x24F60];
    PfsFile files[16];
    Str17 names[16];
    Str5 exts[16];
    Str4 labels[16];
    char buf[4];
    s32 freeBlocks;
    u8 pad25308[0xC4];
    u8 flag;
    u8 pad253CD[0x910F];
    u8 pfs[1];
} GlobalData;

void waitForPakReady(void);
void showDeleteDialog(void);
void hideDeleteDialog(void);
void signalRumbleThread(void);
s32 playSound(s32);
s32 osPfsDeleteFile(void *, u16, u32, char *, char *);
s32 sprintf(char *, char *, ...);

extern Str17 kEmptyName;
extern Str5 kEmptyExt;
extern Str4 kEmptyBlocks;
extern char fmtFreeBlocks[];
extern PfsFile gPakFiles[];
extern Str17 gPakNames[];
extern Str5 gPakExts[];
extern Str4 gPakBlockTexts[];
extern char gFreeBlocksText[];
extern s32 gFreeBlocks;
extern u8 gPakDeleteArmed;
extern u8 gPfs[];

/* Handles the delete press on a memory pak slot: first press arms the confirm dialog, second press deletes the file and refreshes the free-block count. */ void onDeleteSlotPressed(Arg *menu) {
    s32 slot;

    slot = menu->slot;
    if (gPakFiles[slot].file_size != 0) {
        if (gPakDeleteArmed == 0) {
            showDeleteDialog();
        } else {
            waitForPakReady();
            osPfsDeleteFile(gPfs, gPakFiles[slot].company_code, gPakFiles[slot].game_code, gPakFiles[slot].game_name, gPakFiles[slot].ext_name);
            signalRumbleThread();
            gFreeBlocks += gPakFiles[slot].file_size >> 8;
            gPakFiles[slot].file_size = 0;
            gPakNames[slot] = kEmptyName;
            gPakExts[slot] = kEmptyExt;
            gPakBlockTexts[slot] = kEmptyBlocks;
            sprintf(gFreeBlocksText, fmtFreeBlocks, gFreeBlocks);
            hideDeleteDialog();
        }
        playSound(0x80);
    }
}
