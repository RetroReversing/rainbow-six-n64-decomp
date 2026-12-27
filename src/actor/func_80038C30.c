#include "common_local_source_940597838713.h"

s32 isCurrentActorInAction2C(void);
s32 allTeamInSpawnBox(s32);
s32 getTeamStatus(s32);
s32 getSlotQueueCount(s32);
s32 isTeamIdle(s32);
void processLevelTriggers(void);
void setDoneActionFlags(s32);
s32 getDoneActionHiFlags(void);
s32 areType1SlotsSettled(void);
s32 areType4SlotsSettled(void);

extern s32 gPendingActionFlags;
extern s32 doneActionFlags;
extern f32 sequenceTimer;
extern s32 updateParity;
extern s32 successFlag;
extern s32 failureFlag;
extern s32 updatesPaused;
extern f32 gFrameTime;

/* Per-frame level sequencer: returns 1 when finished, -1 on failure, and 0 while still waiting on actors or render slots. */ s32 pollLevelState(s32 forceAdvance) {
    s32 pad[8];
    s32 pending;
    s32 busyCount;
    updateParity = 1 - updateParity;
    if (updateParity != 0) {
        processLevelTriggers();
    }
    sequenceTimer += gFrameTime;
    if (!forceAdvance && sequenceTimer < 240.0f) {
        return 0;
    }
    sequenceTimer = 0.0f;
    if (updatesPaused != 0) {
        return 0;
    }
    if (getDoneActionHiFlags() != 0 || failureFlag != 0) {
        failureFlag = 0;
        return -1;
    }
    if (successFlag != 0) {
        successFlag = 0;
        return 1;
    }
    if (doneActionFlags & 0x80) {
        return 1;
    }
    busyCount = getSlotQueueCount(2);
    busyCount += getSlotQueueCount(3);
    busyCount += getSlotQueueCount(4);
    busyCount += getSlotQueueCount(5);
    if (busyCount == 0) {
        setDoneActionFlags(0x20000);
        return -1;
    }
    pending = gPendingActionFlags;
    if (pending == 0) {
        return 0;
    }
    while (pending != 0) {
        if (pending & 4) {
            if (allTeamInSpawnBox(1)) {
                doneActionFlags |= 4;
                return 1;
            }
            if (isTeamIdle(0)) {
                doneActionFlags |= 2;
                return 1;
            }
        }
        if (pending & 0x10) {
            if (areType1SlotsSettled()) {
                doneActionFlags |= 0x10;
                return 1;
            }
            if (isTeamIdle(0)) {
                doneActionFlags |= 2;
                return 1;
            }
        }
        if (pending & 0x40) {
            processLevelTriggers();
            pending &= ~0x40;
            doneActionFlags |= 0x40;
        } else if (pending & 8) {
            if (!allTeamInSpawnBox(2)) return 0;
            if (!allTeamInSpawnBox(3)) return 0;
            if (!allTeamInSpawnBox(4)) return 0;
            if (!allTeamInSpawnBox(5)) return 0;
            pending &= ~8;
        } else if (pending & 0x20) {
            if (!areType4SlotsSettled()) return 0;
            pending &= ~0x20;
            doneActionFlags |= 0x20;
        } else if ((pending & 2) && !isCurrentActorInAction2C()) {
            if (!getTeamStatus(0)) {
                return 0;
            }
            if (!isTeamIdle(0)) return 0;
            pending &= ~2;
            doneActionFlags |= 2;
        }
    }
    return 1;
}
