#include "common_local_source_940597838161.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTaskList;
extern int gTaskCount;
extern int gMainTask;
s32 spawnTask();
s32 saveTaskStackBase();
s32 func_8001D904();
extern char gRenderState[];

/* Clears the task list and spawns the main task (id 0x100) with the given entry point, priority and stack size, then starts the list. */ void initTaskList(s32 entry, s32 stackWords, s32 prio) {
    gTaskList = 0;
    gTaskCount = 0;
    gMainTask = spawnTask(0x100, prio, entry, 0, stackWords);
    saveTaskStackBase();
    func_8001D904(gTaskList);
}
