#include "common.h"

/* identical to func_80051D78 (matched), with its names changed by decompdecomp */
extern u8 D_800B4AC6;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void func_8004ADF8(s32);
void func_800516E8(void);

void func_80051DC4(void) {
    if (D_800B4AC6 == 0) {
        func_8004ADF8(hudPanelList[hudSelectedPanel]);
        func_800516E8();
    }
}
