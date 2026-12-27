#include "common.h"

/* identical to groupHasState3Member (matched), with its names changed by decompdecomp */
/* Returns 1 if any member of the given group has a state-4 slot (see memberHasState4Slot). */ s32 getNextGroupMember(s32); s32 memberHasState4Slot(s32); extern char gWorld[]; s32 groupHasState4Member(s32 group) { s32 member; s32 found; member = *(s32 *)(gWorld + 0x6440 + group * 0xD0); if (member != 0) { do { found = memberHasState4Slot(member); if (found) return 1; member = getNextGroupMember(member); } while (member); } return 0; }
