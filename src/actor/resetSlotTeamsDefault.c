#include "common.h"

/* identical to saveSlotTeamsDefault (matched), with its names changed by decompdecomp */
typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct gSlotTeams;
extern BigStruct gDefaultSlotTeams;

/* Resets gSlotTeams to the default team layout held in gDefaultSlotTeams. */ void resetSlotTeamsDefault(void) {
    gSlotTeams = gDefaultSlotTeams;
}
