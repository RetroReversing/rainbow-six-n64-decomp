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

u8 hudGetIndicatorValue(void) {
    s32 i;
    for (i = 0; i < gRosterSlots.count; i++) {
        s32 idx = gRosterSlots.items[i];
        if (gSlotTeams[idx].f0 != -1 && gSlotTeams[idx].f2 != 2) {
            if (gSlotTeams[idx].f8 == 2 || gSlotTeams[idx].fA == 2) {
                return 1;
            }
        }
    }
    return 1;
}
