#include "common_local_source_940597838394.h"

typedef struct {
    s32 m0;
    void (*m4)(void);
    void *m8;
    s32 mC;
} MissionEntry;

extern MissionEntry *gCurMission;
extern MissionEntry missionTable[13];
extern s32 *gCurLevel;
extern s32 gCurObj;
extern s32 updateDoorsAndZones;

void updateTimers(void);
void fadeAndStopSound(s32);
void resetWorldSlots(void);
void resetSfxEmitters(void);
void setDrawColor(s8, s8, s8, s8);
s32 advanceRandom(void);
void initLevelData(s32);
void acquireTexture(s32);
void registerCallback(void *, s32);
void queueEvent(s32, s32);

/* Starts a mission from the table, beginning the search at missionIdx and skipping empty entries.
 * Resets the systems, loads the level data and texture, runs the mission's setup callback, and
 * queues a random ambience cue. */
void startMission(s32 missionIdx) {
    s32 idx;
    s32 cueRoll;
    MissionEntry *mission;
    s32 cueId;

    idx = missionIdx;
    fadeAndStopSound(0);
    resetWorldSlots();
    resetSfxEmitters();
    setDrawColor(0, 0, 0, 1);
    while (missionTable[idx].m0 == 0) {
        idx++;
        idx &= -(idx < 0xD);
    }
    mission = &missionTable[idx];
    gCurMission = mission;
    initLevelData(mission->m0);
    acquireTexture(((s32 *)gCurLevel)[2]);
    gCurMission->m4();
    registerCallback(&updateDoorsAndZones, 0);
    registerCallback(&updateTimers, 0);
    registerCallback(gCurMission->m8, 0);
    gCurObj = 0;
    cueRoll = advanceRandom() & 7;
    switch (cueRoll) {
    case 2:
        cueId = 0x2047;
        break;
    case 3:
        cueId = 0x2024;
        break;
    case 4:
        cueId = 0x2032;
        break;
    case 1:
    case 6:
        cueId = 0x2037;
        break;
    case 0:
    case 5:
    case 7:
        cueId = 0x203B;
        break;
    }
    queueEvent(cueId, 0x1E);
}
