/* Partial candidate from function #687194769383 in project #160; rechecked locally. */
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

s32 func_80077730(void *);                            /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);          /* extern */
s32 __osPfsRWInode(void *, u16 (*)[], M2C_UNK, u32); /* extern */
s32 func_80077ACC(void *);                      /* extern */

#define sp10 ((s32 *)(sp + 0x10))
#define sp110 (*(s32 *)(sp + 0x110))
#define sp114 (*(s32 *)(sp + 0x114))
#define sp116 (*(s32 *)(sp + 0x116))
#define unksp117 (*(s32 *)(sp + 0x117))
#define sp11C (*(u8 *)(sp + 0x11C))
#define sp120 (*(u8 *)(sp + 0x120))
s32 osPfsFileState(void *arg0, u32 arg1, void *arg2) {
    u8 sp[344];
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u16 var_s0;
    u32 temp_v1_2;
    u32 var_a3;
    u32 var_v0_3;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 var_s3;
    u8 var_s5;
    void *temp_v0;
    void *temp_v0_2;

    if ((((s32) arg1 >= M2C_FIELD(arg0, s32 *, 0x50)) | (arg1 >> 0x1F)) == 0) {
        var_v0 = 5;
        if (M2C_FIELD(arg0, s32 *, 0) & 1) {
            var_v0 = 2;
            if ((func_80077730(arg0) != 2) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (M2C_FIELD(arg0, u8 *, 0x65) = 0U, var_v0 = func_80077ACC(arg0), (var_v0 == 0)))) {
                var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp110);
                if (var_v0 == 0) {
                    var_v0 = 5;
                    if (sp114 != 0) {
                        if (sp110 == 0) {
                            goto block_8;
                        }
                        var_v0 = 3;
                        if ((s32) sp116 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                            var_s3 = (u8) sp116;
                            var_s5 = unksp117;
                            var_a3 = var_s3 & 0xFF;
                            var_s2 = 0;
                            if (var_a3 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
loop_12:
                                var_v0 = __osPfsRWInode(arg0, (u16 (*)[]) &sp10[0], 0, var_a3);
                                if (var_v0 == 0) {
                                    var_s0 = (&sp10[0])[var_s5 & 0xFF];
                                    temp_v1 = M2C_FIELD(arg0, s32 *, 0x60);
                                    var_s2 += 1;
                                    if ((s32) var_s0 >= temp_v1) {
                                        var_v0_2 = var_s0 & 0xFF;
loop_15:
                                        var_s0 = (&sp10[0])[var_v0_2];
                                        var_v0_3 = var_s0 & 0xFFFF;
                                        temp_v1_2 = var_v0_3 >> 8;
                                        var_s2 += 1;
                                        if (temp_v1_2 != var_s3) {
                                            var_s3 = (u8) temp_v1_2;
                                            var_s5 = (u8) var_s0;
                                        } else {
                                            var_v0_2 = var_s0 & 0xFF;
                                            if ((s32) var_v0_3 < temp_v1) {
                                                goto block_18;
                                            }
                                            goto loop_15;
                                        }
                                    } else {
block_18:
                                        var_v0_3 = var_s0 & 0xFFFF;
                                    }
                                    var_a3 = var_s3 & 0xFF;
                                    if (var_v0_3 != 1) {
                                        if (var_a3 >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                                            goto block_21;
                                        }
                                        goto loop_12;
                                    }
                                    goto block_22;
                                }
                            } else {
block_21:
                                var_v0 = 3;
                                if ((var_s0 & 0xFFFF) == 1) {
block_22:
                                    M2C_FIELD(arg2, s32 *, 0) = (s32) (var_s2 << 8);
                                    M2C_FIELD(arg2, u16 *, 8) = sp114;
                                    var_a0 = 0;
                                    var_a1 = &sp120;
                                    M2C_FIELD(arg2, s32 *, 4) = sp110;
                                    do {
                                        temp_v0 = arg2 + var_a0;
                                        var_a0 += 1;
                                        M2C_FIELD(temp_v0, u8 *, 0xE) = (u8) *var_a1;
                                        var_a1 += 1;
                                    } while (var_a0 < 0x10);
                                    var_a0_2 = 0;
                                    var_a1_2 = &sp11C;
                                    do {
                                        temp_v0_2 = arg2 + var_a0_2;
                                        var_a0_2 += 1;
                                        M2C_FIELD(temp_v0_2, u8 *, 0xA) = (u8) *var_a1_2;
                                        var_a1_2 += 1;
                                    } while (var_a0_2 < 4);
                                    var_v0 = 0;
                                }
                            }
                        }
                        /* Duplicate return node #27. Try simplifying control flow for better match */
                        return var_v0;
                    }
                }
            }
        }
        return var_v0;
    }
block_8:
    return 5;
}
