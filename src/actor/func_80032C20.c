#include "common.h"

extern s32 gWorld;

/* Returns the member after this one in its group's member list, or 0 at the end of the list. */ s32 getNextGroupMember(s8 *member) {
    s32 memberIndex;
    s32 groupOffset;
    s8 *base;

    memberIndex = *(s32 *)(member + 0x75C);
    groupOffset = *(s32 *)(member + 0x748) * 0xD0;
    if ((memberIndex + 1) >= *(s32 *)((s8 *)&gWorld + 0x6508 + groupOffset)) {
        return 0;
    }
    base = (s8 *)&gWorld + 0x6444;
    return *(s32 *)(base + memberIndex * 4 + groupOffset);
}
