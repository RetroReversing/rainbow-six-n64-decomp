#include "common_local_source_940597839359.h"

typedef struct {
    s16 id;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    s16 items[0x33];
} Group;

typedef struct {
    s16 total;
    s16 pad2[2];
    s16 count;
    s16 pool[8];
} Pool;

extern Item gSlotTeams[];
extern Group gTeamGroups[];
extern Pool gSlotPool;

extern void initItemLoadout(void);
extern s32 assignSlotToGroup(s32 groupIdx, s32 itemIdx);
extern void removeSlotFromTeam(s32 groupIdx, s32 itemIdx);

/* Hands the slot pool out to the team groups. With no team populated, slots
 * alternate between the two groups; otherwise each missing team gets a free
 * slot, reclaiming one from its team if the pool has none left. */
void fillTeamSlots(void) {
    s32 i;
    s32 group;
    s32 populated;
    s32 slot;

    initItemLoadout();
    populated = 0;
    for (i = 0; i < 4; i++) {
        if (gTeamGroups[i].count > 0) {
            populated++;
        }
    }
    if (populated == 0) {
        group = 0;
        for (i = 0; i < gSlotPool.count; i++) {
            assignSlotToGroup(group, gSlotPool.pool[i]);
            group = (group + 1) % 2;
        }
    } else {
        while (populated < gSlotPool.total) {
            for (i = 0; i < 4; i++) {
                if (gTeamGroups[i].count == 0) {
                    break;
                }
            }
            group = i;
            for (i = 0; i < gSlotPool.count; i++) {
                slot = gSlotPool.pool[i];
                if (gSlotTeams[slot].id == -1) {
                    break;
                }
            }
            if (i >= gSlotPool.count) {
                removeSlotFromTeam(gSlotTeams[slot].id, slot);
                assignSlotToGroup(group, slot);
            } else {
                assignSlotToGroup(group, slot);
            }
            populated++;
        }
    }
}
