#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
s32 nodeListRemove(s32 **, s32);
s32 nodeListPushFront(s32 **, s32);
s32 memSet(s32 **, s32, s32);
s32 findPortalPath(s32, s32, s32, s32 *, s32, s32, s32, s32);
s32 refineNodeItems(s32, s32, s32);
extern void *gCurLevel;

/* Searches for a route through portals into a scratch buffer sized from the current level, then frees its temporary node list. */ s32 findPortalRoute(s32 fromNode, s32 toNode, s32 maxSteps, s32 startNode, s32 exitIndex, s32 entryIndex, s32 searchFlags) {
    s32 *pending;
    s32 result;
    char pathBuf[((s32 *) gCurLevel)[6]];

    pending = NULL;
    memSet(pathBuf, 0, ((s32 *) gCurLevel)[6]);
    nodeListPushFront(&pending, startNode);
    result = findPortalPath(searchFlags, fromNode, toNode, pathBuf, maxSteps, 0, pending, 0);
    refineNodeItems(fromNode, entryIndex, exitIndex);
    if (pending != NULL) {
        do {
            nodeListRemove(&pending, *pending);
        } while (pending != NULL);
    }
    return result;
}

