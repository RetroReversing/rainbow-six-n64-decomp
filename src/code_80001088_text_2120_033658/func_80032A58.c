#include "common_local_source_940597838622.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 flag;
} Entry;
typedef struct {
    u8 pad0[0x748];
    s32 idx;
} Obj;
extern Entry gTeamLists[6];

s32 func_80032A58(Obj *arg0) {
    s32 i;
    for (i = arg0->idx + 1; i < 6; i++) {
        if (gTeamLists[i].flag != 0) {
            return gTeamLists[i].items[0];
        }
    }
    for (i = 2; i < 6; i++) {
        if (gTeamLists[i].flag != 0) {
            return gTeamLists[i].items[0];
        }
    }
    return 0;
}
