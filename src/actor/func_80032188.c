#include "common.h"

/* identical to groupHasState3Member (matched), with its names changed by decompdecomp */
/* Returns 1 if any member of the team at teamIndex has a matching slot (state 5), walking the team's member list; otherwise 0. */ s32 getNextGroupMember(s32); s32 memberHasState5Slot(s32); extern char gWorld[]; s32 teamHasState5Member(s32 teamIndex) { s32 member; s32 found; member = *(s32 *)(gWorld + 0x6440 + teamIndex * 0xD0); if (member != 0) { do { found = memberHasState5Slot(member); if (found) return 1; member = getNextGroupMember(member); } while (member); } return 0; }
