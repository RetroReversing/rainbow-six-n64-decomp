#include "common.h"

typedef struct FrameTask {
    s32 priority;
    s32 data;
    void (*fn)(void);
    struct FrameTask *next;
} FrameTask;

/* Takes a task node from the free list at pool[0] and inserts it into the
 * priority-sorted task list at pool[+4], lowest priority first. */
void insertFrameTask(void *pool, s32 priority, void (*fn)(void), s32 data) {
    FrameTask *freeHead;
    FrameTask *task;
    FrameTask *prev;
    FrameTask *cur;

    freeHead = *(FrameTask **)pool;
    if (freeHead != NULL) {
        task = freeHead;
        *(FrameTask **)pool = task->next;
        task->data = data;
        task->fn = fn;
        task->priority = priority;
        cur = *(FrameTask **)((char *)pool + 4);
        prev = NULL;
        while (cur != NULL && priority < cur->priority) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != NULL) {
            task->next = cur;
            prev->next = task;
            return;
        }
        task->next = *(FrameTask **)((char *)pool + 4);
        *(FrameTask **)((char *)pool + 4) = task;
    }
}
