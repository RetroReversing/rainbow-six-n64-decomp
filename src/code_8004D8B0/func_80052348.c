#include "common.h"

extern char gRenderState[];

void func_80052348(void) {
    char *temp_v1;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f64 temp_ft0;
    char *temp_v1_2;

    temp_v1 = *(char **)(gRenderState + 0x25640);
    temp_v0 = *(f32 **)(*(char **)(temp_v1 + 0xC) + 8);
    temp_ft0 = (f64) *temp_v0;
    if (temp_ft0 > 0.11) {
        *temp_v0 = (f32) (temp_ft0 - 0.01);
        temp_v0_2 = *(f32 **)(*(char **)(temp_v1 + 0xC) + 8);
        temp_v0_2[1] = (f32) ((f64) temp_v0_2[1] - 0.01);
        temp_v1_2 = *(char **)(gRenderState + 0x2563C);
        *(f32 *)(temp_v1_2 + 0x1C) = (f32) ((f64) *(f32 *)(temp_v1_2 + 0x1C) - 0.01);
    }
}
