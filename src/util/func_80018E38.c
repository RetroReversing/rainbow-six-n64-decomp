#include "common.h"

extern u8 gRenderState[];

/* Walks the task list from the list head and returns the task whose id at +0x90 matches taskId, or NULL. */ void *findTaskById(s32 taskId) {
    void *listHead;
    void *task;
    void *listEnd;

    listHead = *(void **)(gRenderState + 0x30110);
    task = *(void **)((s8 *)listHead + 0x98);
    if (task != listHead) {
        listEnd = listHead;
        do {
            if (*(s32 *)((s8 *)task + 0x90) == taskId) {
                return task;
            }
            task = *(void **)((s8 *)task + 0x98);
        } while (task != listEnd);
    }
    return NULL;
}
