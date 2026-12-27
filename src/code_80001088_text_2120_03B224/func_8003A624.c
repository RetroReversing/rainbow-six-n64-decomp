#include "common.h"

void *func_8000AE60(void);
void func_8000F1CC(void *, void *);
f32 *func_80004ED8(void *, s32);
s32 func_80027D3C(f32 *, f32 *, s32);

extern s32 D_80083EFC;
extern f64 D_8008B390;
extern f64 D_8008B398;
extern f64 D_8008B3A0;
extern char gRenderState[];

void func_8003A624(void) {
    f32 sp10[3];
    f32 *temp_v0_2;
    char *temp_s0;
    char *temp_s1;
    char *temp_v0;

    temp_s1 = *(char **)(gRenderState + 0x350CC);
    temp_s0 = temp_s1 + ((*(s32 *)(temp_s1 + 0x91C) * 0xC) + 0x8EC);
    if (*(u8 *)temp_s0 == 1) {
        temp_v0 = func_8000AE60();
        if (temp_v0 != NULL) {
            if (D_80083EFC == 0) {
                *(u8 *)(temp_s0 + 3) = *(u8 *)(temp_s0 + 3) - 1;
            }
            temp_v0_2 = func_80004ED8(temp_s1, 8);
            sp10[0] = *(f32 *)(temp_s1 + 0);
            sp10[1] = *(f32 *)(temp_s1 + 4);
            sp10[2] = (f32)((f64)*(f32 *)(temp_s1 + 8) + D_8008B390);
            if (func_80027D3C(temp_v0_2, sp10, 0xF) != 0) {
                f32 *var_a1;
                var_a1 = temp_v0_2;
                func_8000F1CC(temp_v0 + 0x20, var_a1);
            } else {
                f32 *var_a1;
                var_a1 = sp10;
                func_8000F1CC(temp_v0 + 0x20, var_a1);
            }
            *(f32 *)(temp_v0 + 0x38) = (f32)((f64)*(f32 *)(temp_s1 + 0x714) * (((f64)*(f32 *)(temp_s1 + 0x774) * D_8008B398) + D_8008B3A0));
            *(f32 *)(temp_v0 + 0x3C) = (f32)((f64)*(f32 *)(temp_s1 + 0x718) * (((f64)*(f32 *)(temp_s1 + 0x774) * D_8008B398) + D_8008B3A0));
            *(f32 *)(temp_v0 + 0x40) = (f32)((f64)*(f32 *)(temp_s1 + 0x71C) * (((f64)*(f32 *)(temp_s1 + 0x774) * D_8008B398) + D_8008B3A0));
        }
    }
}
