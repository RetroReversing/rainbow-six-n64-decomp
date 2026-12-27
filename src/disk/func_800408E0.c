#include "common_local_source_940597838852.h"

void sendObjEvent(s32, s8);
void setSceneHandler(void *, s32);
void initSceneDefaults(void);
s32 findNamedObj(void *, s32);
void loadDataFile(s32, s32);
void registerMenuEntries(void);
void setupPakScreen(void);
void initRepairMenuButtons(void);
void initSaveMenuButtons(void);
void registerSaveMenuButtons(void);
void initSaveErrorMenuButtons(void);
void registerMissionMenuButtons(void);
void registerLoadScreenButtons(void);
void setupLocationMenuAlt(void);
void setupLocationMenu(void);
void initMissionMenu(void);
void setupMissionMenu(void);
void setupLocationScreen(void);
void initMatchState(void);
extern s32 gSceneLoadState;
extern s32 gCurrentSceneObj;
extern s32 gScreenIdPak;
extern s32 gScreenIdMissionMenu;
extern s32 gScreenIdMissionSetup;
extern s32 gScreenIdMatch;
extern s32 D_80089604;
extern s32 D_80089628;
extern s32 D_8008962C;
extern s32 D_80089630;
extern s32 D_80089634;
extern s32 D_80089638;
extern s32 D_80089640;
extern s32 D_80089644;
extern s32 D_8008964C;
extern s32 D_8008965C;
extern s32 gSceneObjList;
extern s32 updateObjTree;

/* Loads the screen with the given data-file id, runs its setup handler, then makes its
   scene object current and gives it the scene update handler. */
void loadScreen(s32 screenId) {
    gSceneLoadState = 0;
    initSceneDefaults();
    if (screenId == D_80089604) {
        registerMenuEntries();
    } else if (screenId == gScreenIdPak) {
        setupPakScreen();
    } else if (screenId == D_8008962C) {
        initRepairMenuButtons();
    } else if (screenId == D_80089630) {
        initSaveMenuButtons();
    } else if (screenId == D_80089634) {
        registerSaveMenuButtons();
    } else if (screenId == D_80089638) {
        initSaveErrorMenuButtons();
    } else if (screenId == D_8008965C) {
        registerMissionMenuButtons();
    } else if (screenId == D_80089628) {
        registerLoadScreenButtons();
    } else if (screenId == D_80089640) {
        setupLocationMenuAlt();
    } else if (screenId == D_80089644) {
        setupLocationMenu();
    } else if (screenId == gScreenIdMissionMenu) {
        initMissionMenu();
    } else if (screenId == gScreenIdMissionSetup) {
        setupMissionMenu();
    } else if (screenId == D_8008964C) {
        setupLocationScreen();
    } else if (screenId == gScreenIdMatch) {
        initMatchState();
    }
    loadDataFile(screenId, 0);
    gCurrentSceneObj = findNamedObj(&gSceneObjList, 0xF);
    setSceneHandler(&updateObjTree, gCurrentSceneObj);
    sendObjEvent(gCurrentSceneObj, 1);
}
