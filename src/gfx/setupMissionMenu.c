#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void menuAddEntry(void *, s32, void *);
void addMenuButton(void *, s32, void *);
void loadDataFile(s32, void *);
void setMenuItemAndRefreshKit(s16);
void initItemLoadout(void);

extern s32 D_80089668;
extern s32 D_80089674;
extern s32 D_80089678;
extern u8 D_8008E4B8[];
extern u8 D_8008E4C4[];
extern u8 D_8008E4D0[];
extern u8 D_8008E4E0[];
extern u8 D_8008E4EC[];
extern u8 D_8008E4FC[];
extern u8 D_8008E508[];
extern u8 D_8008E514[];
extern u8 D_8008E524[];
extern u8 D_8008E534[];
extern u8 D_8008E540[];
extern u8 D_8008E550[];
extern u8 D_8008E560[];
extern u8 D_8008E56C[];
extern u8 D_8008E574[];
extern u8 D_8008E584[];
extern u8 D_8008E594[];
extern u8 D_8008E5A0[];
extern u8 D_8008E5AC[];
extern u8 D_8008E5BC[];
extern u8 D_8008E5CC[];
extern u8 D_8008E5DC[];
extern u8 D_8008E5E8[];
extern u8 D_8008E5F4[];
extern u8 D_8008E604[];
extern u8 D_8008E60C[];
extern u8 D_8008E620[];
extern u8 D_8008E634[];
extern u8 D_8008E644[];
extern void *D_800B4A70;
extern void *D_800B4A74;
extern void *D_800B4A78;
extern void *D_800B4A7C;
extern void *D_800B4A80;
extern s32 D_800B4A84;
extern s32 D_800B4A88;
extern s32 D_800B4A8C;
extern s32 D_800B4A90;
extern s32 D_800B4A94;
extern s32 menuFieldIndex;
extern s16 missionIndex;
extern s16 D_800C1F1C;
extern u8 moveRosterToOutList[];
extern u8 setMenuItemFromButton[];
extern u8 setMenuValueFromButton[];
extern u8 adjustMenuField[];
extern u8 fillMenuSlots[];

/* Loads the data files for the selected mission, then resets and rebuilds the menu fields that show them. */
void setupMissionMenu(void) {
    initItemLoadout();
    switch (missionIndex) {
        case 0:
            loadDataFile(D_80089668, D_8008E4B8);
            break;
        case 1:
            loadDataFile(D_80089668, D_8008E4C4);
            break;
        case 2:
            loadDataFile(D_80089668, D_8008E4D0);
            break;
        case 3:
            loadDataFile(D_80089668, D_8008E4E0);
            break;
        case 4:
            loadDataFile(D_80089668, D_8008E4EC);
            break;
        case 5:
            loadDataFile(D_80089668, D_8008E4FC);
            break;
        case 6:
            loadDataFile(D_80089668, D_8008E508);
            break;
        case 7:
            loadDataFile(D_80089668, D_8008E514);
            break;
        case 8:
            loadDataFile(D_80089668, D_8008E524);
            break;
        case 9:
            loadDataFile(D_80089668, D_8008E534);
            break;
        case 10:
            loadDataFile(D_80089668, D_8008E540);
            break;
        case 11:
            loadDataFile(D_80089668, D_8008E550);
            break;
    }
    loadDataFile(D_80089674, D_8008E560);
    loadDataFile(D_80089678, D_8008E56C);
    D_800B4A70 = NULL;
    D_800B4A74 = NULL;
    D_800B4A78 = NULL;
    D_800B4A7C = NULL;
    D_800B4A80 = NULL;
    menuFieldIndex = 0;
    setMenuItemAndRefreshKit(D_800C1F1C);
    menuAddEntry(D_8008E574, 10, D_800B4A70);
    menuAddEntry(D_8008E584, 10, D_800B4A74);
    menuAddEntry(D_8008E594, 10, D_800B4A78);
    menuAddEntry(D_8008E5A0, 10, D_800B4A7C);
    menuAddEntry(D_8008E5AC, 10, D_800B4A80);
    menuAddEntry(D_8008E5BC, 6, &D_800B4A84);
    menuAddEntry(D_8008E5CC, 6, &D_800B4A88);
    menuAddEntry(D_8008E5DC, 6, &D_800B4A8C);
    menuAddEntry(D_8008E5E8, 6, &D_800B4A90);
    menuAddEntry(D_8008E5F4, 6, &D_800B4A94);
    addMenuButton(D_8008E604, 0, moveRosterToOutList);
    addMenuButton(D_8008E60C, 0, setMenuItemFromButton);
    addMenuButton(D_8008E620, 0, setMenuValueFromButton);
    addMenuButton(D_8008E634, 0, adjustMenuField);
    addMenuButton(D_8008E644, 0, fillMenuSlots);
}

