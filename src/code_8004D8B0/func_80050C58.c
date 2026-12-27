#include "common_local_source_940597839174.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *func_80043FE8();
extern char gRenderState[];

void func_80050C58(void) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    temp_v1 = M2C_FIELD(func_80043FE8(), s32 *, 0x28) * 0xE;
    var_a1 = 0;
    var_a0 = 0;
    do {
        *(u16 *)(gRenderState + 0x3262C + var_a0) = *(u16 *)(gRenderState + 0x3262C + temp_v1);
        *(u16 *)(gRenderState + 0x3262E + var_a0) = *(u16 *)(gRenderState + 0x3262E + temp_v1);
        *(u16 *)(gRenderState + 0x32630 + var_a0) = *(u16 *)(gRenderState + 0x32630 + temp_v1);
        *(u16 *)(gRenderState + 0x32632 + var_a0) = *(u16 *)(gRenderState + 0x32632 + temp_v1);
        var_a1 += 1;
        *(u16 *)(gRenderState + 0x32634 + var_a0) = *(u16 *)(gRenderState + 0x32634 + temp_v1);
        var_a0 += 0xE;
    } while (var_a1 < 0x14);
}
