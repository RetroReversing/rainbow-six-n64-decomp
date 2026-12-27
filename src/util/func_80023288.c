#include "common_local_source_940597838395.h"

typedef struct {
    u8 b[0xA8];
} Elem;

typedef struct {
    s32 flags;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 count;
    Elem *elems;
} Obj;

typedef struct {
    u8 pad0[8];
    void *f8;
    void (*fC)(void);
} Handler;

void setDrawColor(s8, s8, s8, s8);
void resetLevelLists(void);
void fadeAndStopSound(s32);
void resetWorldSlots(void);
void resetSfxEmitters(void);
void releaseCallbackSlot(void *, s32);
void releaseTexture(s32);
void releaseCurLevel(void);
void freeObjTextures(void *);
extern s32 gLevelActive;
extern Obj *gCurLevel;
extern Handler *gCurMission;
extern void updateTimers(void);
extern void updateDoorsAndZones(void);

/* Starts the current level: sets its active flag, resets subsystems, schedules the per-frame update hooks, initialises each level element, and marks the level as running. */ void activateLevel(void) {
    s32 i;

    if (gCurLevel != NULL) {
        gCurLevel->flags |= 1;
        resetLevelLists();
        fadeAndStopSound(0);
        resetWorldSlots();
        resetSfxEmitters();
        gCurMission->fC();
        releaseCallbackSlot(&updateDoorsAndZones, 0);
        releaseCallbackSlot(&updateTimers, 0);
        releaseCallbackSlot(gCurMission->f8, 0);
        for (i = 0; i < gCurLevel->count; i++) {
            freeObjTextures(&gCurLevel->elems[i]);
        }
        releaseTexture(gCurLevel->f8);
        releaseCurLevel();
        gLevelActive = 1;
        setDrawColor(0, 0, 0, 1);
    }
}
