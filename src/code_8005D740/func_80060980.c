#include "common_local_source_940597839342.h"

s32 func_800609E8();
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
    func_800609E8(var_a0);
}
