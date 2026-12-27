#include "common_local_source_940597839167.h"

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
} Item;

typedef struct {
    u8 pad0[0x25410];
    s32 f25410;
    s32 f25414;
    s32 f25418;
    s32 f2541C;
    s32 f25420;
    s32 f25424;
    s32 f25428;
    u8 pad2542C[0xD1FC];
    Item items[0x14];
    u8 pad32740[0x1A0];
    s16 idx;
} GlobalData;

void func_80047EDC(char *, s32, s32);
void func_80047F94(char *, s32, void *);
void func_8004807C(s32, char *);
void func_80050084(s32);
void func_8004FC90(void);
void func_800500AC(void);
void func_800500D0(void);

extern s32 D_80089668;
extern s32 D_80089674;
extern char D_8008E2B0[];
extern char D_8008E2BC[];
extern char D_8008E2C8[];
extern char D_8008E2D8[];
extern char D_8008E2E4[];
extern char D_8008E2F4[];
extern char D_8008E300[];
extern char D_8008E30C[];
extern char D_8008E31C[];
extern char D_8008E32C[];
extern char D_8008E338[];
extern char D_8008E348[];
extern char D_8008E358[];
extern char D_8008E364[];
extern char D_8008E374[];
extern char D_8008E37C[];
extern char D_8008E388[];
extern char D_8008E394[];
extern char D_8008E39C[];
extern char D_8008E3A8[];
extern char D_8008E3B4[];
extern char D_8008E3C0[];
extern char D_8008E3CC[];
extern char D_8008E3E0[];
extern s32 D_800B4A40;
extern s32 D_800B4A44;
extern s32 D_800B4A48;
extern s32 D_800B4A4C;
extern s32 D_800B4A50;
extern s32 D_800B4A54;
extern s32 D_800B4A58;
extern Item D_800C1C58[];
extern s16 D_800C1F10;

void func_800501A4(void) {
    s32 i;
    s32 s0;

    D_800B4A40 = 0;
    D_800B4A44 = 0;
    switch (D_800C1F10) {
    case 0: func_8004807C(D_80089668, D_8008E2B0); break;
    case 1: func_8004807C(D_80089668, D_8008E2BC); break;
    case 2: func_8004807C(D_80089668, D_8008E2C8); break;
    case 3: func_8004807C(D_80089668, D_8008E2D8); break;
    case 4: func_8004807C(D_80089668, D_8008E2E4); break;
    case 5: func_8004807C(D_80089668, D_8008E2F4); break;
    case 6: func_8004807C(D_80089668, D_8008E300); break;
    case 7: func_8004807C(D_80089668, D_8008E30C); break;
    case 8: func_8004807C(D_80089668, D_8008E31C); break;
    case 9: func_8004807C(D_80089668, D_8008E32C); break;
    case 10: func_8004807C(D_80089668, D_8008E338); break;
    case 11: func_8004807C(D_80089668, D_8008E348); break;
    }
    s0 = D_80089674;
    func_8004807C(s0, D_8008E358);
    func_8004807C(s0, D_8008E364);
    for (i = 0; i < 0x14; i++) {
        if (D_800C1C58[i].f2 != 2) {
            func_80050084(i);
            break;
        }
    }
    func_80047EDC(D_8008E374, 0xA, D_800B4A40);
    func_80047EDC(D_8008E37C, 0xA, D_800B4A44);
    func_80047EDC(D_8008E388, 6, (s32)&D_800B4A48);
    func_80047EDC(D_8008E394, 6, (s32)&D_800B4A4C);
    func_80047EDC(D_8008E39C, 6, (s32)&D_800B4A50);
    func_80047EDC(D_8008E3A8, 6, (s32)&D_800B4A54);
    func_80047EDC(D_8008E3B4, 6, (s32)&D_800B4A58);
    func_80047F94(D_8008E3C0, 0, func_8004FC90);
    func_80047F94(D_8008E3CC, 0, func_800500AC);
    func_80047F94(D_8008E3E0, 0, func_800500D0);
}
