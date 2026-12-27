#include "common.h"

extern char gWorld[];

s32 isInSpawnBox(s32, s32);
s32 getNextGroupMember(s32);

/**
 * Names the team index, the walking member pointer and the result in allTeamInSpawnBox.
 */
s32 allTeamInSpawnBox(s32 teamIndex) {
    s32 member;
    s32 result;

    member = *(s32 *)(gWorld + 0x6440 + (teamIndex * 0xD0));
    result = 1;
    if (member != 0) {
        do {
            if (isInSpawnBox(member, 0) == 0) {
                return 0;
            }
            member = getNextGroupMember(member);
        } while (member != 0);
    }
    return result;
}
