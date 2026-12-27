#include "common_local_source_940597839178.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;
typedef struct {
    s16 idx;
    u8 pad2[0xC];
} Entry;
Sub *getSelectionLink(void *);
void moveWidgetDown(void *, void *);
void *findChildById(void *, s32);
extern Entry gSlotTeams[];
extern void *D_800B4AA4[];

/* Moves the selected slot's widget down within its team's list. Does nothing when the slot has no team. */
void moveSlotWidgetDown(void *owner) {
    s32 slotId = getSelectionLink(owner)->m28;
    s16 teamIndex = gSlotTeams[slotId].idx;
    if (teamIndex != -1) {
        void **teamList = &D_800B4AA4[teamIndex];
        moveWidgetDown(*teamList, findChildById(*teamList, slotId));
    }
}
