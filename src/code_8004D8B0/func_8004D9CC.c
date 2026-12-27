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

void func_8001EC70(void);
void func_8004D8B0(void);
void func_8004D940(void);
void signalRumbleThread(void);
s32 func_8000CC60(s32);
s32 osPfsDeleteFile(void *, u16, u32, char *, char *);
s32 sprintf(char *, char *, ...);

extern Str17 D_8008DA64;
extern Str5 D_8008DA78;
extern Str4 D_8008DA80;
extern char D_8008DA84[];
extern PfsFile D_800B4590[];
extern Str17 D_800B4790[];
extern Str5 D_800B48A0[];
extern Str4 D_800B48F0[];
extern char D_800B4930[];
extern s32 D_800B4934;
extern u8 D_800B49FC;
extern u8 D_800BDB0C[];

void func_8004D9CC(Arg *arg0) {
    s32 slot;

    slot = arg0->slot;
    if (D_800B4590[slot].file_size != 0) {
        if (D_800B49FC == 0) {
            func_8004D8B0();
        } else {
            func_8001EC70();
            osPfsDeleteFile(D_800BDB0C, D_800B4590[slot].company_code, D_800B4590[slot].game_code, D_800B4590[slot].game_name, D_800B4590[slot].ext_name);
            signalRumbleThread();
            D_800B4934 += D_800B4590[slot].file_size >> 8;
            D_800B4590[slot].file_size = 0;
            D_800B4790[slot] = D_8008DA64;
            D_800B48A0[slot] = D_8008DA78;
            D_800B48F0[slot] = D_8008DA80;
            sprintf(D_800B4930, D_8008DA84, D_800B4934);
            func_8004D940();
        }
        func_8000CC60(0x80);
    }
}
