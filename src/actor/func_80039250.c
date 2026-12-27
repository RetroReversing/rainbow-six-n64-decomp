#include "common_local_source_940597838724.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80083EF0;
extern s32 D_80083EF4;
extern s32 D_80083EF8;
extern s32 gUnlimitedAmmo;
extern s32 D_80083F00;
extern s32 D_80083F04;
extern s32 D_80083F08;
extern s32 gHitDebugEnabled;
extern s32 successFlag;
extern s32 failureFlag;
extern s32 updatesPaused;
extern s32 D_80083F1C;
extern s32 D_80083F20;
extern s32 D_80083F24;
extern s32 gEffectsEnabled;
extern s32 D_80083F30;
extern s32 D_80083F34;
extern s32 sequenceStep;

/* Clears the round flags and counters before a team spawn; called by initTeamSpawn. */ void resetTeamSpawnState(void) {
    D_80083EF0 = 0;
    D_80083EF4 = 0;
    D_80083EF8 = 0;
    gUnlimitedAmmo = 0;
    D_80083F00 = 0;
    D_80083F04 = 0;
    D_80083F08 = 0;
    gHitDebugEnabled = 0;
    successFlag = 0;
    failureFlag = 0;
    updatesPaused = 0;
    D_80083F1C = 0;
    D_80083F20 = 0;
    D_80083F24 = 0;
    gEffectsEnabled = 0;
    D_80083F30 = 0;
    D_80083F34 = 0;
    sequenceStep = 0;
}
