#include "common.h"

extern void *gTaskList;

/* Points the task list head (+0x7C) at the record at +0x9C and stamps that record with a sentinel. */
void resetTaskListHead(void)
{
    *(void **)((s8 *) gTaskList + 0x7C) = (s8 *) gTaskList + 0x9C;
    *(s32 *)((s8 *) gTaskList + 0x9C) = 0x93458276;
}
