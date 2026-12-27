#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80060B64 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct gSlotTeams;
extern BigStruct D_800BAF40;

void resetSlotTeamsDefault(void) {
    gSlotTeams = D_800BAF40;
}

