#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct D_800BAF40;
extern BigStruct gSlotTeams;

void func_80060B64(void) {
    D_800BAF40 = gSlotTeams;
}

