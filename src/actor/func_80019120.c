#include "common_local_source_940597838173.h"

typedef struct TaskNode {
    u8 pad0[0x80];
    void (*onExit)(void);
    u8 pad84[0x14];
    struct TaskNode *next;
} TaskNode;

extern TaskNode *gTaskList;
extern s32 gTaskCount;
extern TaskNode *taskListNextReady(void);
extern void heapFree(TaskNode *);

/* Unlinks task from the circular task list, runs its onExit callback and frees it. Returns 1 if found, 0 otherwise. */
s32 taskListRemove(TaskNode *task) {
    TaskNode *prev;
    TaskNode *cur;
    s32 i;

    prev = gTaskList;
    cur = prev->next;
    for (i = 0; i < gTaskCount; i++) {
        if (cur == task) {
            if (cur->onExit != NULL) {
                cur->onExit();
            }
            gTaskCount--;
            prev->next = cur->next;
            heapFree(cur);
            if (prev == cur) {
                gTaskList = NULL;
                return 1;
            }
            if (cur == gTaskList) {
                gTaskList = taskListNextReady();
            }
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}
