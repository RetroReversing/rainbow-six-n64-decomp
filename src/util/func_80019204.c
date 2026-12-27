#include "common_local_source_940597838174.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gTaskList;
s32 taskListRemove();
s32 func_8001D840();
s32 func_8001D904();
extern char gRenderState[];

/**
 * Cancels a task and updates the task list.
 */
void cancelTask(s32 task) {
    if (task == gTaskList) {
        taskListRemove();
        func_8001D840();
        func_8001D904(gTaskList);
        return;
    }
    taskListRemove();
}
