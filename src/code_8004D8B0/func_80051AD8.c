#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    s16 m0;
    u8 pad[0x66];
} Entry;
s32 setHudPanelSelection(s32);
extern s32 hudSelectedPanel;
extern Entry gTeamGroups[];

void func_80051AD8(void) {
    s32 idx;
    s32 flag;

    flag = 0;
    idx = hudSelectedPanel;
    do {
        if (idx == 0) {
            idx = 4;
        }
        idx--;
        if (gTeamGroups[idx].m0 > 0) {
            break;
        }
    } while (flag == 0);
    if (idx != hudSelectedPanel) {
        setHudPanelSelection(idx);
    }
}

