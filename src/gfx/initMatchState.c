#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 raw[0x44];
} Slot44;

typedef struct {
    s16 count;
    u8 pad2[6];
    u8 unk8[0x58];
    s32 unk60;
    s32 unk64;
} Team;

void initLevelData(s32);
void setButtonSuppressed(s32, s32);
void menuAddEntry(void *, s32, void *);
void addMenuButton(void *, s32, void *);
void loadDataFile(s32, void *);
s32 createHudBar(void *, s16, s16, s16, s32);
s32 createMarkerWidget(void *, s32);
s32 createMatchSlot(void *, void *, s32);
void setHudPanelMapFromObj(s32, void *, s32, s32);
void setSlotPanelColor(s32, void *);
void setRenderMode(s32);
void updateHudMaps(void);

extern s32 missionTable[12][4];
extern s16 D_80084C08;
extern s16 D_80084C0A;
extern s16 D_80084C0C[2];
extern s16 D_80084C0E;
extern s16 D_80084C10;
extern s16 D_80084C14;
extern s16 gSelectIndexText;
extern s16 gSelectCountText;
extern s32 hudPanelColors[4];
extern s32 D_80089668;
extern u8 D_8008E8F8[];
extern u8 D_8008E904[];
extern u8 D_8008E910[];
extern u8 D_8008E920[];
extern u8 D_8008E92C[];
extern u8 D_8008E93C[];
extern u8 D_8008E948[];
extern u8 D_8008E954[];
extern u8 D_8008E964[];
extern u8 D_8008E974[];
extern u8 D_8008E980[];
extern u8 D_8008E990[];
extern u8 D_8008E9A0[];
extern u8 D_8008E9AC[];
extern u8 D_8008E9B8[];
extern u8 D_8008E9C8[];
extern u8 D_8008E9D4[];
extern u8 D_8008E9E4[];
extern u8 D_8008E9F4[];
extern u8 D_8008E9FC[];
extern u8 D_8008EA04[];
extern u8 D_8008EA0C[];
extern u8 D_8008EA14[];
extern u8 D_8008EA1C[];
extern u8 D_8008EA24[];
extern u8 D_8008EA2C[];
extern u8 D_8008EA34[];
extern u8 D_8008EA3C[];
extern u8 D_8008EA44[];
extern u8 D_8008EA4C[];
extern u8 D_8008EA54[];
extern u8 D_8008EA5C[];
extern u8 D_8008EA64[];
extern u8 D_8008EA6C[];
extern u8 D_8008EA74[];
extern u8 D_8008EA7C[];
extern u8 D_8008EA84[];

extern s8 D_800B4AC4;
extern s8 D_800B4AC5;
extern s8 hudNavLocked;
extern Slot44 D_800B4AC8[4];
extern u8 D_800B4BD8[];
extern s32 D_800B4C70;
extern s32 gLandmarkSelect;
extern s32 hudPanelList[4];
typedef struct {
    Team teams[4];
    s16 mapId;
} GameCfg;
extern GameCfg gTeamGroups;

extern u8 initEditorObjects[];
extern u8 resetLevelForMatch[];
extern u8 syncSelectedPanelCursor[];
extern u8 stepSelectedPanelRoute[];
extern u8 refreshHudSelectionOnMatchInit[];
extern u8 retractScrollOffsetsOnMatchInit[];
extern u8 tickHudScroll[];
extern u8 initRenderStageFinish[];
extern u8 clearHudHighlightOnMatchInit[];
extern u8 initSelectPrevHudPanel[];
extern u8 selectNextHudPanelOnMatchInit[];
extern u8 initRequestRenderStageFinish[];
extern u8 clearHudHighlightIfSetOnMatchInit[];
extern u8 initAdvanceSelectedHudPanel[];
extern u8 advanceSelectedPanelTrackOnMatchInit[];
extern u8 runHudChildRefresh[];
extern u8 playChildRefreshSoundOnMatchInit[];
extern u8 initApplyPendingSelection[];
extern u8 updateHudSelectionRequestsOnMatchInit[];

/* Sets up match state for the selected map: loads the map, clears three global flags, and builds per-team state for each team that has members. */ /* Sets up the match for the selected map: loads the map, resets the player flags, and builds the per-team state for every team that has members. */ void initMatchState(void) {
    s32 teamIdx;

    initLevelData(missionTable[gTeamGroups.mapId][0]);
    updateHudMaps();
    D_800B4AC4 = 0;
    D_800B4AC5 = 0;
    hudNavLocked = 0;
    setRenderMode(4);
    D_800B4C70 = createHudBar(D_800B4BD8, D_80084C08, D_80084C0A, D_80084C0C[0], D_80084C0E);
    gLandmarkSelect = createMarkerWidget(D_80084C0C, D_800B4C70);
    for (teamIdx = 0; teamIdx < 4; teamIdx++) {
        if (gTeamGroups.teams[teamIdx].count > 0) {
            hudPanelList[teamIdx] = createMatchSlot(&D_800B4AC8[teamIdx], D_80084C0C, D_800B4C70);
            setHudPanelMapFromObj(hudPanelList[teamIdx], gTeamGroups.teams[teamIdx].unk8, gTeamGroups.teams[teamIdx].unk60, gTeamGroups.teams[teamIdx].unk64);
            setSlotPanelColor(hudPanelList[teamIdx], &hudPanelColors[teamIdx]);
        }
    }
    setButtonSuppressed(14, 1);
    setButtonSuppressed(15, 1);
    setButtonSuppressed(16, 1);
    setButtonSuppressed(17, 1);
    switch (gTeamGroups.mapId) {
        case 0:
            loadDataFile(D_80089668, D_8008E8F8);
            break;
        case 1:
            loadDataFile(D_80089668, D_8008E904);
            break;
        case 2:
            loadDataFile(D_80089668, D_8008E910);
            break;
        case 3:
            loadDataFile(D_80089668, D_8008E920);
            break;
        case 4:
            loadDataFile(D_80089668, D_8008E92C);
            break;
        case 5:
            loadDataFile(D_80089668, D_8008E93C);
            break;
        case 6:
            loadDataFile(D_80089668, D_8008E948);
            break;
        case 7:
            loadDataFile(D_80089668, D_8008E954);
            break;
        case 8:
            loadDataFile(D_80089668, D_8008E964);
            break;
        case 9:
            loadDataFile(D_80089668, D_8008E974);
            break;
        case 10:
            loadDataFile(D_80089668, D_8008E980);
            break;
        case 11:
            loadDataFile(D_80089668, D_8008E990);
            break;
    }
    menuAddEntry(D_8008E9A0, 2, &D_80084C08);
    menuAddEntry(D_8008E9AC, 3, D_80084C0C);
    menuAddEntry(D_8008E9B8, 2, &D_80084C10);
    menuAddEntry(D_8008E9C8, 6, &D_80084C14);
    menuAddEntry(D_8008E9D4, 6, &gSelectIndexText);
    menuAddEntry(D_8008E9E4, 6, &gSelectCountText);
    addMenuButton(D_8008E9F4, 0, syncSelectedPanelCursor);
    addMenuButton(D_8008E9FC, 0, resetLevelForMatch);
    addMenuButton(D_8008EA04, 0, stepSelectedPanelRoute);
    addMenuButton(D_8008EA0C, 0, refreshHudSelectionOnMatchInit);
    addMenuButton(D_8008EA14, 0, retractScrollOffsetsOnMatchInit);
    addMenuButton(D_8008EA1C, 0, tickHudScroll);
    addMenuButton(D_8008EA24, 0, initRequestRenderStageFinish);
    addMenuButton(D_8008EA2C, 0, clearHudHighlightIfSetOnMatchInit);
    addMenuButton(D_8008EA34, 0, initAdvanceSelectedHudPanel);
    addMenuButton(D_8008EA3C, 0, advanceSelectedPanelTrackOnMatchInit);
    addMenuButton(D_8008EA44, 0, runHudChildRefresh);
    addMenuButton(D_8008EA4C, 0, playChildRefreshSoundOnMatchInit);
    addMenuButton(D_8008EA54, 0, initApplyPendingSelection);
    addMenuButton(D_8008EA5C, 0, updateHudSelectionRequestsOnMatchInit);
    addMenuButton(D_8008EA64, 0, initRenderStageFinish);
    addMenuButton(D_8008EA6C, 0, clearHudHighlightOnMatchInit);
    addMenuButton(D_8008EA74, 0, initSelectPrevHudPanel);
    addMenuButton(D_8008EA7C, 0, selectNextHudPanelOnMatchInit);
    addMenuButton(D_8008EA84, 0, initEditorObjects);
}

