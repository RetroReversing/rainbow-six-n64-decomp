#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isActorAction(void *, M2C_UNK);
void *getNextGroupMember(void *);
extern M2C_UNK gWorld;

/* Returns 1 if no active actor in the team's group list is still engaged, ignoring actors that are in action 0x17. */ s32 isTeamIdle(s32 teamIndex) {
    void *actor;

    actor = *((void **)((s8 *)&gWorld + 0x6440 + (teamIndex * 0xD0)));
    while (actor != NULL) {
        if (M2C_FIELD(actor, s32 *, 0x74C) != 0 || !(M2C_FIELD(actor, s32 *, 0x758) & 1)) {
            actor = getNextGroupMember(actor);
        } else if (isActorAction(actor, 0x17) != 0) {
            actor = getNextGroupMember(actor);
        } else {
            return 0;
        }
    }
    return 1;
}
