#include "common_local_source_940597838667.h"

f32 func_80012B70(f32);
f32 func_80012BA0(f32);
void func_8002FD98(void *, s32);
s32 func_80032B10(s32);
u8 *func_80032BF4(void *);
void func_8002DE9C(void *, s32, s32);
void func_8002E014(void *, s32, s32, s32);
void *func_80032C20(void *);
extern f64 D_8008AC80;

struct __rows_temp_10 { struct { f32 m0; char p4[0xc]; } e[1]; };
struct __rows_v0_10 { char pad[0x450]; struct { char p0[0x8]; f32 m8; f32 mc; } e[1]; };
void func_80033E64(u8 *arg0) {
    f32 sp10[3];
    f32 fs0;
    f32 fs1;
    f32 ft0;
    f64 k;
    f32 c360;
    s32 s1;
    s32 flag;
    s32 idx;
    u8 *s0;
    u8 *v0;
    u8 *temp;

    if (*(u32 *)(arg0 + 0x748) >= 2U) {
        s1 = func_80032B10(*(s32 *)(arg0 + 0x748));
        s0 = func_80032C20(arg0);
        if (s0 != NULL) {
            c360 = 360.0f;
            k = 30.48;
            do {
                v0 = func_80032BF4(s0);
                idx = *(s32 *)(s0 + 0x75C) - 1;
                temp = v0 + 0x454;
                sp10[0] = (((struct __rows_temp_10 *)temp)->e[idx].m0);
                idx = *(s32 *)(s0 + 0x75C) - 1;
                sp10[1] = (((struct __rows_v0_10 *)v0)->e[idx].m8);
                idx = *(s32 *)(s0 + 0x75C) - 1;
                sp10[2] = (((struct __rows_v0_10 *)v0)->e[idx].mc);
                *(f32 *)(s0 + 0x708) = *(f32 *)(v0 + 0x708);
                flag = 0;
                fs0 = 0.0f;
                *(f32 *)(s0 + 0x70C) = *(f32 *)(v0 + 0x70C);
                if (*(s32 *)(s0 + 0x75C) == 1) {
                    if (s1 != 1) {
                        fs0 = *(f32 *)(s0 + 0x6FC) + 90.0f;
                        flag = 1;
                    }
                }
                if (*(s32 *)(s0 + 0x75C) == 2) {
                    if (s1 != 2) {
                        fs0 = *(f32 *)(s0 + 0x6FC) + 270.0f;
                        flag = 1;
                    }
                }
                while (fs0 >= c360) {
                    fs0 -= c360;
                }
                while (fs0 < 0.0f) {
                  fs0 += c360;
              }
                if (flag != 0) {
                    fs1 = func_80012BA0(fs0);
                    ft0 = func_80012B70(fs0);
                } else {
                    ft0 = 0.0f;
                    fs1 = 0.0f;
                }
                sp10[0] = (f32)((f64)sp10[0] + (f64)fs1 * k);
                sp10[1] = (f32)((f64)sp10[1] + (f64)ft0 * k);
                func_8002E014(s0, *(s32 *)&sp10[0], *(s32 *)&sp10[1], *(s32 *)&sp10[2]);
                func_8002DE9C(s0, 4, 0);
                func_8002FD98(s0, 1);
                s0 = func_80032C20(s0);
            } while (s0 != NULL);
        }
    }
}
