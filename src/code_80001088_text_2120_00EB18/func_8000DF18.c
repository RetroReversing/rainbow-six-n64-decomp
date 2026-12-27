#include "common_local_source_940597837986.h"

s32 func_8000D4F8(void *, s32, f32, s32);
extern u8 gRenderState[];

void func_8000DF18(void) {
    s32 temp_v1;
    s32 var_a3;
    u8 *base;
    u16 *temp_v0;

    base = *(u8 **)(gRenderState + 0x350CC);
    temp_v0 = *(u16 **)(base + 0x114);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0 & 0xF0;
        var_a3 = 0;
        switch (temp_v1) {
            case 0x60:
                var_a3 = 0x5F;
                break;
            case 0x70:
                var_a3 = 0x5E;
                break;
            case 0x10:
            case 0x20:
            case 0x30:
            case 0x40:
            case 0x50:
            case 0x80:
            case 0x90:
            case 0xA0:
                var_a3 = 0xB3;
                break;
        }
        if (var_a3 != 0) {
            func_8000D4F8(base, *(s32 *)(gRenderState + 0x3294C), 0.0f, var_a3);
        }
    }
}
