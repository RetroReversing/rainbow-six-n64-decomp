#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 D_80083F38;
extern s32 D_80083F3C;
extern s16 D_80083F40[];
extern u8 gWorld[];

void func_800392E8(void) {
    u16 buttons;
    if (D_80083F38 == 0) {
        buttons = *(u16 *)(*(u8 **)(gWorld + 0x3108) + 8);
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

