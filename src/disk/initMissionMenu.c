#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

void menuAddEntry(char *, s32, s32);
void addMenuButton(char *, s32, void *);
void loadDataFile(s32, char *);
void setRosterIndex(s32);
void rebuildRosterLists(void);
void setRosterIndexFromButton(void);
void setRosterEntryLoaded(void);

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
extern s32 rosterKitA;
extern s32 rosterKitB;
extern s32 rosterNameObj;
extern s32 rosterIdObj;
extern s32 rosterNatObj;
extern s32 rosterSpecObj;
extern s32 rosterDobObj;
extern Item gSlotTeams[];
extern s16 missionIndex;

/* Loads the data files for the current mission, then builds the mission menu entries and buttons. */ void initMissionMenu(void) {
    s32 i;
    s32 dataBank;

    rosterKitA = 0;
    rosterKitB = 0;
    switch (missionIndex) {
    case 0: loadDataFile(D_80089668, D_8008E2B0); break;
    case 1: loadDataFile(D_80089668, D_8008E2BC); break;
    case 2: loadDataFile(D_80089668, D_8008E2C8); break;
    case 3: loadDataFile(D_80089668, D_8008E2D8); break;
    case 4: loadDataFile(D_80089668, D_8008E2E4); break;
    case 5: loadDataFile(D_80089668, D_8008E2F4); break;
    case 6: loadDataFile(D_80089668, D_8008E300); break;
    case 7: loadDataFile(D_80089668, D_8008E30C); break;
    case 8: loadDataFile(D_80089668, D_8008E31C); break;
    case 9: loadDataFile(D_80089668, D_8008E32C); break;
    case 10: loadDataFile(D_80089668, D_8008E338); break;
    case 11: loadDataFile(D_80089668, D_8008E348); break;
    }
    dataBank = D_80089674;
    loadDataFile(dataBank, D_8008E358);
    loadDataFile(dataBank, D_8008E364);
    for (i = 0; i < 0x14; i++) {
        if (gSlotTeams[i].f2 != 2) {
            setRosterIndex(i);
            break;
        }
    }
    menuAddEntry(D_8008E374, 0xA, rosterKitA);
    menuAddEntry(D_8008E37C, 0xA, rosterKitB);
    menuAddEntry(D_8008E388, 6, (s32)&rosterNameObj);
    menuAddEntry(D_8008E394, 6, (s32)&rosterIdObj);
    menuAddEntry(D_8008E39C, 6, (s32)&rosterNatObj);
    menuAddEntry(D_8008E3A8, 6, (s32)&rosterSpecObj);
    menuAddEntry(D_8008E3B4, 6, (s32)&rosterDobObj);
    addMenuButton(D_8008E3C0, 0, rebuildRosterLists);
    addMenuButton(D_8008E3CC, 0, setRosterIndexFromButton);
    addMenuButton(D_8008E3E0, 0, setRosterEntryLoaded);
}

