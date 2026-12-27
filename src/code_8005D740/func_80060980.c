#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 initSlotTeams();
extern s32 D_80087DF0;
extern char gRenderState[];

void func_80060980(void) {
    s32 var_a0;

    var_a0 = 0x10A;
    *(s8 *)(gRenderState + 0x2BBDC) = 0;
    *(s16 *)(gRenderState + 0x328E2) = 1;
    *(s16 *)(gRenderState + 0x328E4) = 0;
    *(s16 *)(gRenderState + 0x328E0) = (s16)D_80087DF0;
    do {
        *(u16 *)(gRenderState + 0x3262A + var_a0) = 0;
        var_a0 -= 0xE;
    } while (var_a0 >= 0);
    initSlotTeams(var_a0);
}

