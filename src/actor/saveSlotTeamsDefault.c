#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct gDefaultSlotTeams;
extern BigStruct gSlotTeams;

/* Copies the current gSlotTeams into gDefaultSlotTeams, the layout resetSlotTeamsDefault restores. */ void saveSlotTeamsDefault(void) {
    gDefaultSlotTeams = gSlotTeams;
}

