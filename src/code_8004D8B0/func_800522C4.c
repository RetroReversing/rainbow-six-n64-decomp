#include "common.h"

extern f64 D_8008E808;
extern f64 D_8008E810;
extern char gRenderState[];

void func_800522C4(void) {
    char *temp_v1;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f64 temp_ft0;
    char *temp_v1_2;

    temp_v1 = *(char **)(gRenderState + 0x25640);
    temp_v0 = *(f32 **)(*(char **)(temp_v1 + 0xC) + 8);
    temp_ft0 = (f64) *temp_v0;
    if (temp_ft0 < D_8008E808) {
        f64 k = D_8008E810;
        *temp_v0 = (f32) (temp_ft0 + k);
        temp_v0_2 = *(f32 **)(*(char **)(temp_v1 + 0xC) + 8);
        temp_v0_2[1] = (f32) ((f64) temp_v0_2[1] + k);
        temp_v1_2 = *(char **)(gRenderState + 0x2563C);
        *(f32 *)(temp_v1_2 + 0x1C) = (f32) ((f64) *(f32 *)(temp_v1_2 + 0x1C) + k);
    }
}
