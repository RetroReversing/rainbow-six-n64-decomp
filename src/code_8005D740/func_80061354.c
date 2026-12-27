#include "common_local_source_940597839354.h"

void removeSlotFromTeam(s32, s32);

typedef struct {
    s16 id;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    s16 items[4];
} List;

typedef struct {
    Item items[0x14];
    u8 pad118[0x2C2 - 0x118];
    List list;
} State;

extern State gSlotTeams;

void func_80061354(s32 arg0) {
    s32 i;
    s32 count = gSlotTeams.list.count;

    for (i = 0; i < count; i++) {
        if (gSlotTeams.list.items[i] == arg0) {
            break;
        }
    }
    for (; i < count - 1; i++) {
        gSlotTeams.list.items[i] = gSlotTeams.list.items[i + 1];
    }
    gSlotTeams.list.items[i] = -1;
    gSlotTeams.list.count--;
    if (gSlotTeams.items[arg0].id != -1) {
        removeSlotFromTeam(gSlotTeams.items[arg0].id, arg0);
    }
}
