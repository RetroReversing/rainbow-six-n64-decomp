#include "common_local_source_940597838264.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8001B97C(void);
int func_8001B8C0(void *);

void func_8001BBB4(s32 arg0, s32 arg1, s32 arg2) {
    s32 term;
    u8 *var_s0;
    u8 var_a1;
    void *temp_s0;
    void *temp_v0;

    term = (arg1 * 0x10) + 4;
    temp_s0 = arg0 + term;
    temp_v0 = arg2 + (arg1 * 0x5C);
    M2C_FIELD(temp_v0, f32 *, 0x4C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x4C) + M2C_FIELD(temp_s0, f32 *, 4));
    M2C_FIELD(temp_v0, f32 *, 0x50) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x50) + M2C_FIELD(temp_s0, f32 *, 8));
    M2C_FIELD(temp_v0, f32 *, 0x54) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x54) + M2C_FIELD(temp_s0, f32 *, 0xC));
    func_8001B8C0(temp_v0 + 0x1C);
    var_s0 = arg0 + M2C_FIELD(temp_s0, s32 *, 0);
    var_a1 = *var_s0;
    if (var_a1 != 0) {
        do {
            func_8001BBB4(arg0, var_a1, arg2);
            var_s0 += 1;
            var_a1 = *var_s0;
        } while (var_a1 != 0);
    }
    func_8001B97C();
}
