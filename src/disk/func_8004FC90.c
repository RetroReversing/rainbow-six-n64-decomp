#include "common_local_source_940597839162.h"

typedef struct {
    s16 count;
    s16 items[1];
} ShortList;

typedef struct {
    s16 kind;
    s16 type;
    u8 pad[0xA];
} Entry;

extern s32 sendObjEvent(s32, s32);
extern s32 objSetActiveChild(s32, s32);
extern s32 appendWidgetChild(s32, s32);
extern s32 objRemoveChild(s32, s32);
extern s32 findChildById(s32, s32);
extern s32 findNamedObj(char *, s32);

extern char D_8008E208[];
extern char D_8008E21C[];
extern char D_8008E22C[];
extern s32 gRosterListIn;
extern s32 gRosterListOut;
extern Entry gSlotTeams[];
extern ShortList gRosterSlots;

/* Rebuilds the roster lists: slots whose team is 2 are dropped from the master list, the first
 * remaining slot becomes active, and every roster slot is moved from the Out list to the In list. */
void rebuildRosterLists(void) {
    s32 firstSlot;
    s32 masterList;
    s32 i;
    s32 node;

    firstSlot = 0;
    masterList = findNamedObj(D_8008E208, 0x10);
    for (i = 0; i < 0x14; i++) {
        node = findChildById(masterList, i);
        if (gSlotTeams[i].type != 2) {
            if (firstSlot == 0) {
                firstSlot = node;
            }
        } else {
            objRemoveChild(masterList, node);
        }
    }
    objSetActiveChild(masterList, firstSlot);
    sendObjEvent(firstSlot, 1);
    gRosterListIn = findNamedObj(D_8008E21C, 0x10);
    gRosterListOut = findNamedObj(D_8008E22C, 0x10);
    for (i = 0; i < gRosterSlots.count; i++) {
        node = findChildById(gRosterListOut, gRosterSlots.items[i]);
        objRemoveChild(gRosterListOut, node);
        appendWidgetChild(gRosterListIn, node);
    }
}
