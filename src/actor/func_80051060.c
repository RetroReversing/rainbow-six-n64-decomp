#include "common_local_source_940597839176.h"

typedef struct {
    s16 count;
    s16 items[1];
} ShortList;

typedef struct {
    s16 kind;
    u8 pad[0xC];
} Entry;

typedef struct {
    s32 anyTeam;
    s32 teams[4];
} TeamPools;

s32 sendObjEvent(s32, s32);
s32 objSetActiveChild(s32, s32);
s32 appendWidgetChild(s32, s32);
s32 objRemoveChild(s32, s32);
s32 findChildById(s32, s16);
s32 findNamedObj(char *, s32);

extern char strRosterListIn[];
extern char strRosterListOut[];
extern char strAnyTeamList[];
extern char strRedTeamList[];
extern char strBlueTeamList[];
extern char strGreenTeamList[];
extern char strGoldTeamList[];
extern TeamPools gTeamPools;
extern Entry gSlotTeams[];
extern ShortList gRosterSlots;

/* Moves every slot in gRosterSlots from the "out" roster into the "in" roster
 * (activating the first one), then files each slot under its team list. */
void assignRosterSlots(void) {
    s32 firstSlot;
    s32 rosterIn;
    s32 rosterOut;
    s32 i;
    s32 node;
    s16 id;
    s16 team;

    firstSlot = 0;
    rosterIn = findNamedObj(strRosterListIn, 0x10);
    rosterOut = findNamedObj(strRosterListOut, 0x10);
    for (i = 0; i < gRosterSlots.count; i++) {
        node = findChildById(rosterOut, gRosterSlots.items[i]);
        objRemoveChild(rosterOut, node);
        appendWidgetChild(rosterIn, node);
        if (firstSlot == 0) {
            firstSlot = node;
        }
    }
    objSetActiveChild(rosterIn, firstSlot);
    sendObjEvent(firstSlot, 1);
    gTeamPools.anyTeam = findNamedObj(strAnyTeamList, 0x10);
    gTeamPools.teams[0] = findNamedObj(strRedTeamList, 0x10);
    gTeamPools.teams[1] = findNamedObj(strBlueTeamList, 0x10);
    gTeamPools.teams[2] = findNamedObj(strGreenTeamList, 0x10);
    gTeamPools.teams[3] = findNamedObj(strGoldTeamList, 0x10);
    for (i = 0; i < gRosterSlots.count; i++) {
        id = gRosterSlots.items[i];
        team = gSlotTeams[id].kind;
        if (team != -1) {
            node = findChildById(gTeamPools.anyTeam, id);
            objRemoveChild(gTeamPools.anyTeam, node);
            appendWidgetChild(gTeamPools.teams[team], node);
        }
    }
}
