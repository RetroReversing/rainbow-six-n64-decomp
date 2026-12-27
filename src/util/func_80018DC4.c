#include "common_local_source_940597838162.h"

typedef struct Task {
    u8 pad0[0x78];
    s32 ticks;        /* countdown until the task is due; -1 means disabled */
    u8 pad1[0x8];
    s32 *gate;        /* when set, the task waits until *gate is nonzero */
    u8 pad2[0x10];
    struct Task *next;
} Task;

extern Task *gTaskList;

/* Walks the circular task list from gTaskList and returns the next task whose
 * countdown reaches zero. Disabled tasks and tasks still waiting on their gate
 * are skipped. Returns NULL when the list is empty. */
Task *taskListNextReady(void) {
    if (gTaskList == NULL) {
        return NULL;
    }
    while (1) {
        Task *t = gTaskList->next;
        gTaskList = t;
        if (t->ticks == -1) {
            continue;
        }
        if (t->gate != NULL) {
            if (*t->gate == 0) {
                continue;
            }
            t->gate = NULL;
        }
        if (--gTaskList->ticks == 0) {
            return gTaskList;
        }
    }
}
