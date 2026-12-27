#include "common_local_source_940597838725.h"

extern s32 D_80083F38;
extern s32 D_80083F3C;
extern s16 D_80083F40[];
extern u8 D_800E2FB0[];

void func_800392E8(void) {
    u16 buttons;
    if (D_80083F38 == 0) {
        buttons = *(u16 *)(*(u8 **)(D_800E2FB0 + 0x3108) + 8);
        if (buttons != 0) {
            if ((buttons & D_80083F40[D_80083F3C]) == 0) {
                D_80083F3C = 0;
            } else {
                D_80083F3C++;
                if (D_80083F3C == 7) {
                    D_80083F38 = 1;
                }
            }
        }
    }
}
