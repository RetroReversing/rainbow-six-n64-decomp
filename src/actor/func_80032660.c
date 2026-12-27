#include "common_local_source_940597838617.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void announceSlotTeamStatus(s32, s32);
extern Entry gTeamLists[6];

/* Sends eventId to every member of teams 2 to 5 via announceSlotTeamStatus. */
void broadcastTeamEvent(s32 eventId) {
    s32 team;
    s32 member;

    for (team = 2; team < 6; team++) {
        for (member = 0; member < gTeamLists[team].count; member++) {
            announceSlotTeamStatus(gTeamLists[team].items[member], eventId);
        }
    }
}
