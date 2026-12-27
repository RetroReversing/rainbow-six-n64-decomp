#include "common.h"

void clearWaypoints(void *);
s32 pushWaypoint(void *, s32);
void *getNextGroupMember(void *);
s32 getTrailingFocusPoint(void *);

/* For a grouped actor, resets each group member's waypoints and queues its trailing focus point, walking the whole group. */ void refreshGroupWaypoints(void *actor) {
    s32 focusPoint;
    void *member;

    member = actor;
    if (((s32 *) member)[0x748 / 4] != 0) {
        member = getNextGroupMember(member);
        while (member != NULL) {
            focusPoint = getTrailingFocusPoint(member);
            clearWaypoints(member);
            pushWaypoint(member, focusPoint);
            member = getNextGroupMember(member);
        }
    }
}
