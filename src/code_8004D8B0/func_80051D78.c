#include "common_local_source_940597839190.h"

extern u8 D_800B4AC6;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void func_8004AD68(s32);
void func_800516E8(void);

void func_80051D78(void) {
    if (D_800B4AC6 == 0) {
        func_8004AD68(hudPanelList[hudSelectedPanel]);
        func_800516E8();
    }
}
