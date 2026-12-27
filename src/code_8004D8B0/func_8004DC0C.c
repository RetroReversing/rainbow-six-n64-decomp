#include "common_local_source_940597839124.h"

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

void func_8001EC70(void);
void signalRumbleThread(void);
void func_8001EDB4(char *, char *, s32);
void func_80047EDC(char *, s32, void *);
void func_80047F94(char *, s32, void *);
s32 osPfsFileState(void *, s32, PfsFile *);
void osPfsInitPak(void *, void *, s32);
s32 sprintf(char *, char *, ...);
void func_8004D9CC(void);
void func_8004DBE4(void);

extern Str17 D_8008DA64;
extern Str5 D_8008DA78;
extern Str4 D_8008DA80;
extern char D_8008DA84[];
extern char D_8008DA88[];
extern char D_8008DA8C[];
extern char D_8008DA98[];
extern char D_8008DAA4[];
extern char D_8008DAB4[];
extern char D_8008DAC4[];
extern char D_8008DAD4[];

extern PfsFile D_800B4590[16];
extern Str17 D_800B4790[16];
extern Str5 D_800B48A0[16];
extern Str4 D_800B48F0[16];
extern char D_800B4930[4];
extern s32 D_800B4934;
extern char *D_800B4938[16];
extern char *D_800B4978[16];
extern char *D_800B49B8[16];
extern char *D_800B49F8;
extern u8 D_800B49FC;
extern u8 D_800BDB0C[];
extern u8 D_800BFB70[];

void func_8004DC0C(void) {
    char buf[0x200];
    s32 i;

    D_800B49FC = 0;
    func_8001EC70();
    D_800B4934 = 0x7B;
    osPfsInitPak(D_800BFB70, D_800BDB0C, 0);
    for (i = 0; i < 16; i++) {
        if (osPfsFileState(D_800BDB0C, i, &D_800B4590[i]) == 0) {
            func_8001EDB4(D_800B4590[i].game_name, D_800B4790[i].s, 0x10);
            func_8001EDB4(D_800B4590[i].ext_name, D_800B48A0[i].s, 4);
            sprintf(D_800B48F0[i].s, D_8008DA88, D_800B4590[i].file_size >> 8);
        } else {
            D_800B4790[i] = D_8008DA64;
            D_800B48A0[i] = D_8008DA78;
            D_800B48F0[i] = D_8008DA80;
        }
        D_800B4934 -= D_800B4590[i].file_size >> 8;
        sprintf(buf, D_8008DA8C, i);
        D_800B4938[i] = D_800B4790[i].s;
        func_80047EDC(buf, 6, &D_800B4938[i]);
        sprintf(buf, D_8008DA98, i);
        D_800B4978[i] = D_800B48A0[i].s;
        func_80047EDC(buf, 6, &D_800B4978[i]);
        sprintf(buf, D_8008DAA4, i);
        D_800B49B8[i] = D_800B48F0[i].s;
        func_80047EDC(buf, 6, &D_800B49B8[i]);
    }
    sprintf(D_800B4930, D_8008DA84, D_800B4934);
    D_800B49F8 = D_800B4930;
    func_80047EDC(D_8008DAB4, 6, &D_800B49F8);
    signalRumbleThread();
    func_80047F94(D_8008DAC4, 0, func_8004D9CC);
    func_80047F94(D_8008DAD4, 0, func_8004DBE4);
}
