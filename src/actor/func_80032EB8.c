#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_0() __asm__ volatile("break 0" : : : "memory")
#endif
#include "common_local_source_940597838634.h"

typedef struct {
    u8 pad00[0x18];
    s32 field18;
} Item;

typedef struct {
    Item *items[50];
    s32 count;
    s32 pad;
} Entry;

s32 findZoneContainingPoint(Item *);
extern Entry gTeamLists[6];

/* For each item in the six team lists, finds the zone containing it and stores that zone in the item; logs a debug break if none is found. */ void updateTeamZones(void) {
    s32 i, j;
    s32 zone;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < gTeamLists[i].count; j++) {
            zone = findZoneContainingPoint(gTeamLists[i].items[j]);
            if (zone != 0) {
                gTeamLists[i].items[j]->field18 = zone;
            } else {
                __builtin_mips_debug_break_0();
            }
        }
    }
}
