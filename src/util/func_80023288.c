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

void func_80013E74(s8, s8, s8, s8);
void func_8002D398(void);
void func_8000CAD8(s32);
void func_8000D970(void);
void func_8000D348(void);
void func_8001C0D4(void *, s32);
void releaseTexture(s32);
void func_800236C4(void);
void func_80025160(void *);
extern s32 gLevelActive;
extern Obj *gCurLevel;
extern Handler *gCurMission;
extern void updateTimers(void);
extern void updateDoorsAndZones(void);

/* Starts the current level: sets its active flag, resets subsystems, schedules the per-frame update hooks, initialises each level element, and marks the level as running. */ void activateLevel(void) {
    s32 i;

    if (gCurLevel != NULL) {
        gCurLevel->flags |= 1;
        func_8002D398();
        func_8000CAD8(0);
        func_8000D970();
        func_8000D348();
        gCurMission->fC();
        func_8001C0D4(&updateDoorsAndZones, 0);
        func_8001C0D4(&updateTimers, 0);
        func_8001C0D4(gCurMission->f8, 0);
        for (i = 0; i < gCurLevel->count; i++) {
            func_80025160(&gCurLevel->elems[i]);
        }
        releaseTexture(gCurLevel->f8);
        func_800236C4();
        gLevelActive = 1;
        func_80013E74(0, 0, 0, 1);
    }
}
