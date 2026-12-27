#include "common_local_source_940597838617.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void func_8002DB54(s32, s32);
extern Entry gTeamLists[6];

void func_80032660(s32 arg0) {
    s32 i, j;
    for (i = 2; i < 6; i++) {
        for (j = 0; j < gTeamLists[i].count; j++) {
            func_8002DB54(gTeamLists[i].items[j], arg0);
        }
    }
}
