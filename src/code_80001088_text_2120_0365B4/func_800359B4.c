#include "common_local_source_940597838687.h"

s32 func_8002DA9C(void *);
f32 func_8000EEF0(void *, void *);
s32 func_8002DAD0(void *);
s32 func_8002DD18(void *, s32, void *);
s32 func_80031D58(void *, s32);
s32 func_80031E9C(void);
void *func_80032BF4(void *);
void *func_80032C20(void *);
s32 func_8003542C(void *, void *, s32);
s32 func_80037388(void *, void *);
s32 func_8003DE90(void *);
extern f64 D_8008AD70;
extern f64 D_8008AD78;
void func_800359B4(void *arg0) {
    s32 var_a1;
    f32 temp_fv1;
    f32 var_fv0;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s2;
    void *var_a2;
    void *var_s0;

    func_80031E9C();
    if (*(void **)((u8 *)arg0 + 0x7BC) == NULL) return;
    if (func_8002DA9C(arg0) != 0) return;
    temp_v0 = *(s32 *)((u8 *)arg0 + 0x74C);
    if (temp_v0 == 1) return;
    if (temp_v0 == 2) return;
    temp_s2 = *(void **)((u8 *)arg0 + 0x7BC);
    temp_v0_2 = *(s32 *)((u8 *)temp_s2 + 0x74C);
    if (temp_v0_2 == 1) return;
    if (temp_v0_2 == 2) return;
    if (*(s32 *)((u8 *)arg0 + 0x748) == *(s32 *)((u8 *)temp_s2 + 0x748)) return;
    if (func_8002DAD0(arg0) != 0 && func_8002DAD0(temp_s2) != 0) return;
    var_s0 = func_80032BF4(arg0);
    if (var_s0 != NULL) {
        do {
            if (arg0 != var_s0 && (*(s32 *)((u8 *)var_s0 + 0x758) & 1) &&
                (*(s32 *)((u8 *)var_s0 + 0x768) == 0 || *(s32 *)((u8 *)var_s0 + 0x76C) == 0) &&
                func_8003DE90(var_s0) != 0 &&
                (u32)(*(s32 *)((u8 *)var_s0 + 0x74C) - 1) >= 2U &&
                func_80031D58(var_s0, 0x17) == 0 &&
                func_80031D58(var_s0, 0x31) == 0 &&
                func_80031D58(var_s0, 0x1C) == 0) {
                var_fv0 = *(f32 *)((u8 *)arg0 + 8);
                temp_fv1 = *(f32 *)((u8 *)var_s0 + 8);
                temp_fv1 = var_fv0 - temp_fv1;
                var_fv0 = 0.0f;
                if (temp_fv1 < 0.0f) { temp_fv1 = -temp_fv1; var_fv0 = temp_fv1; } else { var_fv0 = temp_fv1; }
                if (!(D_8008AD70 < (f64)var_fv0) &&
                    (f64)func_8000EEF0(arg0, var_s0) < D_8008AD78 &&
                    func_8003542C(arg0, var_s0, 0) != 0) {
                    if (func_80031D58(var_s0, 0x14) != 0) {
                        var_a1 = 0x25; var_a2 = NULL;
                        func_8002DD18(var_s0, var_a1, var_a2);
                    } else if (func_8002DAD0(arg0) != 0) {
                        func_80037388(var_s0, *(void **)((u8 *)arg0 + 0x7BC));
                    } else {
                        var_a1 = 0x16; var_a2 = temp_s2;
                        func_8002DD18(var_s0, var_a1, var_a2);
                    }
                }
            }
            var_s0 = func_80032C20(var_s0);
        } while (var_s0 != NULL);
    }
}
