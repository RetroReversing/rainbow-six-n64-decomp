#include "common_local_source_940597838610.h"

/* Returns 1 if any member of the given group has a state-3 slot (see memberHasState3Slot). */ s32 getNextGroupMember(s32); s32 memberHasState3Slot(s32); extern char gWorld[]; s32 groupHasState3Member(s32 group) { s32 member; s32 found; member = *(s32 *)(gWorld + 0x6440 + group * 0xD0); if (member != 0) { do { found = memberHasState3Slot(member); if (found) return 1; member = getNextGroupMember(member); } while (member); } return 0; }
