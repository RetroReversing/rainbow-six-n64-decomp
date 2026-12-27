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

extern Task *D_800BF740;
extern s32 D_800E0F10;
Task *func_8001DCD8(s32);
void func_8001FCF0(void *, s32, s32);

Task *func_80018F6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 size;
    Task *task;
    Task *cur;
    s32 i;

    size = arg4 * 4 + sizeof(Task);
    task = func_8001DCD8(size);
    if (task != NULL) {
        func_8001FCF0(task, 0, size);
        task->stack = (s32 *)(task + 1);
        task->sp = task->stackTop = (s32)((s32)task->stack + ((arg4 - 1) * 4)) & ~7;
        task->entry = arg2;
        task->arg = arg3;
        task->state = 1;
        task->id = arg0;
        task->prio = arg1;
        task->m84 = 0;
        *task->stack = 0x93458276;

        if (D_800BF740 == NULL) {
            task->next = task;
            D_800BF740 = task;
        } else {
            cur = D_800BF740;
            while (cur->prio < cur->next->prio) {
                cur = cur->next;
            }
            for (i = 0; i < D_800E0F10 && cur->next->prio < arg1; i++) {
                cur = cur->next;
            }
            task->next = cur->next;
            cur->next = task;
        }
        D_800E0F10++;
    }
    return task;
}
