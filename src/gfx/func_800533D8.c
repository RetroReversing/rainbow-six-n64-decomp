#include "common_local_source_940597839231.h"

typedef struct {
    s16 f0;
    s16 f2;
    s16 pad4;
    s16 pad6;
    s16 f8;
    s16 fA;
    s16 padC;
} Item;

typedef struct {
    s16 count;
    s16 items[1];
} List;

extern Item gSlotTeams[];
extern List gRosterSlots;

/* Scans the roster slots for an active team flagged 2 and returns 1. Every path returns 1, so the scan has no effect on the result. */ u8 hudGetIndicatorValue(void) {
    s32 rosterIndex;
    for (rosterIndex = 0; rosterIndex < gRosterSlots.count; rosterIndex++) {
        s32 slotIndex = gRosterSlots.items[rosterIndex];
        if (gSlotTeams[slotIndex].f0 != -1 && gSlotTeams[slotIndex].f2 != 2) {
            if (gSlotTeams[slotIndex].f8 == 2 || gSlotTeams[slotIndex].fA == 2) {
                return 1;
            }
        }
    }
    return 1;
}
