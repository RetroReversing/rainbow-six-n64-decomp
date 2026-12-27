/* Partial candidate from function #687194769380 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osBlockSum(void *, s32, M2C_UNK, s32);       /* extern */

s32 __osPfsReleasePages(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4, u16 *arg5, s32 arg6) {
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;
    u16 var_a1;
    u16 var_s0;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_v1_2;

    var_s0 = *(u16 *)(((arg2 & 0xFF) * 2) + arg1);
    temp_a0 = var_s0 & 0xFFFF;
    if (temp_a0 != 1) {
        var_v1 = 1;
        if ((temp_a0 >> 8) == 0) {
            goto block_4;
        }
    } else {
        var_v1 = 1;
        if (arg4 == 0) {
block_4:
            var_v1 = M2C_FIELD(arg0, s32 *, 0x60);
        }
    }
    if (((var_s0 & 0xFF) >= var_v1) || (var_v0 = 3, ((var_s0 & 0xFFFF) == 1))) {
        *arg5 = var_s0;
        if (arg6 == 1) {
            *(s32 *)(arg1 + ((arg2 & 0xFF) * 2)) = 3;
        }
        temp_s1 = arg4 & 0xFF;
        var_v0 = __osBlockSum(arg0, arg2 & 0xFF, arg3, temp_s1);
        temp_v1 = var_s0 & 0xFFFF;
        if (var_v0 == 0) {
            var_v0 = 0;
            if (temp_v1 != 1) {
                if (temp_v1 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                    var_a1 = var_s0;
loop_13:
                    var_s0 = *(u16 *)(((var_a1 & 0xFF) * 2) + arg1);
                    temp_a1 = var_a1 & 0xFF;
                    *(s32 *)(arg1 + (temp_a1 * 2)) = 3;
                    var_v0 = __osBlockSum(arg0, temp_a1, arg3, temp_s1);
                    temp_v1_2 = var_s0 & 0xFFFF;
                    if (var_v0 == 0) {
                        temp_a0_2 = temp_v1_2 >> 8;
                        if ((temp_a0_2 != temp_s1) || (var_a1 = var_s0, (((s32) temp_v1_2 < M2C_FIELD(arg0, s32 *, 0x60)) != 0))) {
                            if (((s32) temp_v1_2 >= M2C_FIELD(arg0, s32 *, 0x60)) && (temp_a0_2 == temp_s1)) {
                                *(s32 *)(arg1 + ((var_s0 & 0xFF) * 2)) = 3;
                            }
                            goto block_19;
                        }
                        goto loop_13;
                    }
                } else {
block_19:
                    *arg5 = var_s0;
                    var_v0 = 0;
                }
            }
        }
    }
    return var_v0;
}
