#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

M2C_UNK nodeListRemove(s32 **, s32);
M2C_UNK appendPathStep(s32, s32, M2C_UNK, M2C_UNK, s32, s32);

/* Moves each pending node into the path queue as a step, in list order. Every step but the last is appended with link and flags set to 1; the last uses the caller's link and flags. */ void appendPendingPathSteps(s32 queue, s32 **pendingList, M2C_UNK roomId, M2C_UNK mask, s32 link, s32 flags) {
    s32 *head;
    s32 step;

    head = *pendingList;
    if (head != NULL) {
        if (head[1] != 0) {
            do {
                step = head[0];
                nodeListRemove(pendingList, step);
                appendPathStep(queue, step, roomId, mask, 1, 1);
                head = *pendingList;
            } while (head[1] != 0);
        }
        step = (*pendingList)[0];
        nodeListRemove(pendingList, step);
        appendPathStep(queue, step, roomId, mask, link, flags);
    }
}

