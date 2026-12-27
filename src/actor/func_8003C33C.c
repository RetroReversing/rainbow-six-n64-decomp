#include "common_local_source_940597838798.h"

typedef struct {
    u8 pad0[0x8];
    f32 z;
    u8 padC[0x718];
    s32 f724;
    u8 pad728[0x30];
    s32 flags;
} Obj;

s32 isNonPlayerActorIdle(void);
void setActorAction(Obj *, s32, s32);
s32 isActorAction(Obj *, s32);
Obj *getNextGroupMember(Obj *);

/* Sends the other live members of the leader's group that are not already climbing or in action 0x1B/0x32 to action 0x1B, sharing the leader's ladder. side 0 takes members at or below the leader, side 1 those at or above. */ void assignGroupToLadder(Obj *leader, s32 side) {
    Obj *member;
    if (isNonPlayerActorIdle() == 0) return;
    member = getNextGroupMember(leader);
    while (member != NULL) {
        if (member == leader) {
            member = getNextGroupMember(member);
            continue;
        }
        if (!(member->flags & 1)) {
            member = getNextGroupMember(member);
            continue;
        }
        if (isActorAction(member, 0x1B)) {
            member = getNextGroupMember(member);
            continue;
        }
        if (isActorAction(member, 0x32)) {
            member = getNextGroupMember(member);
            continue;
        }
        if (side == 0 && member->z > leader->z) {
            member = getNextGroupMember(member);
            continue;
        }
        if (side == 1 && member->z < leader->z) {
            member = getNextGroupMember(member);
            continue;
        }
        setActorAction(member, 0x1B, 0);
        member->f724 = leader->f724;
        member = getNextGroupMember(member);
    }
}
