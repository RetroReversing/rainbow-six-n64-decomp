#include "common_local_source_940597838169.h"

typedef struct Task {
    u8 pad0[0x70];
    s32 sp;
    s32 entry;
    s32 state;
    s32 *stack;
    s32 arg;
    s32 m84;
    s32 prio;
    s32 stackTop;
    s32 id;
    s32 m94;
    struct Task *next;
} Task;

extern Task *gTaskList;
extern s32 gTaskCount;
Task *heapAlloc(s32);
void memSet(void *, s32, s32);

/* Allocates a task with a stack of stackWords words and links it into gTaskList, ordered by priority. */
Task *spawnTask(s32 id, s32 prio, s32 entry, s32 arg, s32 stackWords) {
    s32 size;
    Task *task;
    Task *cur;
    s32 i;

    size = stackWords * 4 + sizeof(Task);
    task = heapAlloc(size);
    if (task != NULL) {
        memSet(task, 0, size);
        task->stack = (s32 *)(task + 1);
        task->sp = task->stackTop = (s32)((s32)task->stack + ((stackWords - 1) * 4)) & ~7;
        task->entry = entry;
        task->arg = arg;
        task->state = 1;
        task->id = id;
        task->prio = prio;
        task->m84 = 0;
        *task->stack = 0x93458276;

        if (gTaskList == NULL) {
            task->next = task;
            gTaskList = task;
        } else {
            cur = gTaskList;
            while (cur->prio < cur->next->prio) {
                cur = cur->next;
            }
            for (i = 0; i < gTaskCount && cur->next->prio < prio; i++) {
                cur = cur->next;
            }
            task->next = cur->next;
            cur->next = task;
        }
        gTaskCount++;
    }
    return task;
}
