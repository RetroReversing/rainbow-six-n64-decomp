#include "common.h"

s32 guRandom(void);
f32 func_80012B70(f32);
s32 func_800424D4();
extern f64 D_8008C470;
extern f64 D_8008C478;
extern f64 D_8008C498;
extern f64 D_8008C4A0;
extern f64 D_8008C4A8;
extern f64 D_8008C4B0;
extern f64 D_8008C4B8;
extern f64 D_8008C4C0;
extern f64 D_8008C4C8;
extern f64 D_8008C4D0;
extern f64 D_8008C4D8;
extern f64 D_8008C4E0;

s32 func_800418D8(void *arg0) {
    f64 temp_fv1;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 temp_s1;
    u32 temp_v1;

    temp_s1 = func_800424D4();
    if (*(s32 *)((u8 *)arg0 + 0x28) & 1) {
        temp_fv1 = (f64) *(f32 *)((u8 *)arg0 + 0x1C);
        if (temp_fv1 < D_8008C470) {
            var_fv0 = 2.0 * temp_fv1;
        } else {
            var_fv0 = 2.0 * (D_8008C478 - temp_fv1);
        }
        *(f32 *)((u8 *)arg0 + 0x1C) = (f32) var_fv0;
    }
    temp_v1 = *(u32 *)((u8 *)arg0 + 0x24);
    switch (temp_v1) {
    case 0:
        break;
    case 1:
        var_fv0_2 = (f64) (guRandom() % 100) / D_8008C498; 
        *(f32 *)((u8 *)arg0 + 0x1C) = (f32) var_fv0_2;
        break;
    case 2:
        var_fv0_2 = (f64) func_80012B70((f32) (D_8008C4A8 - ((f64) *(f32 *)((u8 *)arg0 + 0x1C) * D_8008C4A0))) + D_8008C4B0;
        *(f32 *)((u8 *)arg0 + 0x1C) = (f32) var_fv0_2;
        break;
    case 3:
        *(f32 *)((u8 *)arg0 + 0x1C) = func_80012B70((f32) ((f64) *(f32 *)((u8 *)arg0 + 0x1C) * D_8008C4B8));
        break;
    case 4:
        var_fv0_2 = ((f64) func_80012B70((f32) (D_8008C4C8 - ((f64) *(f32 *)((u8 *)arg0 + 0x1C) * D_8008C4C0))) + D_8008C4D0) / D_8008C4D8;
        *(f32 *)((u8 *)arg0 + 0x1C) = (f32) var_fv0_2;
        break;
    }
    if (*(s32 *)((u8 *)arg0 + 0x28) & 2) {
        *(f32 *)((u8 *)arg0 + 0x1C) = (f32) (D_8008C4E0 - (f64) *(f32 *)((u8 *)arg0 + 0x1C));
    }
    return temp_s1 & 0xFF;
}
