#include "common.h"

void func_800223C0(u8 *arg0, u8 *arg1) {
    s32 temp_a3_2;
    s32 temp_v1;
    s32 temp_v1_1;
    s32 var_a2;
    s32 var_t0;
    s32 var_t2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_a3;
    u8 temp_v0;
    u8 var_t1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t2 = 0;
    do {
        var_t1 = *var_a0;
        var_a0 += 1;
        var_t0 = 0;
loop_2:
        if (var_t1 & 1) {
            temp_v0 = *var_a0;
            var_a0 += 1;
            *var_a1 = temp_v0;
            var_a1 += 1;
            goto block_8;
        }
        temp_v1_1 = *var_a0;
        var_a0 += 1;
        temp_a3 = *var_a0;
        temp_v1 = temp_v1_1 | ((temp_a3 & 0xF0) << 4);
        var_a0 += 1;
        if (temp_v1 == 0) {
            var_t2 = 1;
            continue;
        } else {
            temp_a3_2 = (temp_a3 & 0xF) + 2;
            for (var_a2 = 0; var_a2 <= temp_a3_2; var_a2 += 1) {
                *var_a1 = *(var_a1 - temp_v1);
                var_a1 += 1;
            }
        }
block_8:
        var_t0 += 1;
        var_t1 = (u8) (var_t1 >> 1);
        if (var_t0 < 8) {
            goto loop_2;
        }
    } while (var_t2 == 0);
}
