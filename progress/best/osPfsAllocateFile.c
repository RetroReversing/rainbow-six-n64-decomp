/* Partial candidate from function #687194769376 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osPfsDeclearPage(void *, u16 *, s32, s32 *, s32, s32 *, s32 *); /* extern */
s32 osPfsFindFile(void *, u16, s32, u8 *, u8 *, s32 *); /* extern */
M2C_UNK osPfsFreeBlocks(void *, s32 *);               /* extern */
s32 __osContRamWrite(s32, s32, s32, s32 *, s32);       /* extern */
s32 func_80077730(void *, s32);                     /* extern */
s32 __osPfsRWInode(void *, u16 *, M2C_UNK, s32); /* extern */

s32 osPfsAllocateFile(void *arg0, u16 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 arg5, s32 *arg6) {
    s32 sp20[16];
    s32 sp120[16];
    s32 sp220;
    u16 sp224;
    u16 sp226;
    s16 sp22A;
    u8 sp22C;
    u8 sp230;
    s32 sp240;
    s32 sp244;
    s32 sp248;
    s32 sp24C;
    u16 sp256;
    s32 sp25C;
    u8 sp267;
    u16 sp26E;
    u16 *sp27C;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;
    u16 *var_v1_2;
    u16 *temp_v0_4;
    u16 *temp_v1;
    u16 *var_a0;
    u16 temp_v0_5;
    u8 *var_s5;
    u8 *var_s6;
    u8 *var_v1_3;
    u8 *var_v1_4;
    u8 var_s1;

    var_s6 = arg4;
    sp256 = arg1;
    var_s5 = arg3;
    var_fp = 0;
    var_s7 = 0;
    sp25C = arg2;
    sp267 = 0;
    if (((sp256 == 0) | (arg2 == 0)) == 0) {
        var_a2 = arg5 + 0xFF;
        if (var_a2 < 0) {
            var_a2 = arg5 + 0x1FE;
        }
        var_s3 = var_a2 >> 8;
        if (M2C_FIELD(arg0, s32 *, 0) & 1) {
            if (func_80077730(arg0, var_a2) == 2) {
                return 2;
            }
            temp_v0_2 = osPfsFindFile(arg0, sp256, sp25C, var_s5, var_s6, arg6);
            if ((temp_v0_2 == 0) || (var_v0 = temp_v0_2, (temp_v0_2 == 5))) {
                var_v0 = 9;
                if (*arg6 == -1) {
                    osPfsFreeBlocks(arg0, &sp240);
                    var_v0 = 7;
                    if (sp240 >= arg5) {
                        if (var_s3 != 0) {
                            temp_v0_3 = osPfsFindFile(arg0, 0U, 0, NULL, NULL, arg6);
                            if ((temp_v0_3 == 0) || (var_v0 = temp_v0_3, (temp_v0_3 == 5))) {
                                if (*arg6 == -1) {
                                    return 8;
                                }
                                var_s1 = 0;
                                if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
                                    sp27C = (u16 *) &sp20[0];
loop_18:
                                    temp_s0 = var_s1 & 0xFF;
                                    var_v1 = __osPfsRWInode(arg0, (u16 *) &sp20[0], 0, temp_s0);
                                    if (var_v1 == 0) {
                                        var_v1 = __osPfsDeclearPage(arg0, (u16 *) &sp20[0], var_s3, &sp244, temp_s0, &sp248, &sp24C);
                                        if (var_v1 == 0) {
                                            if (sp244 != -1) {
                                                if (var_s7 != 0) {
                                                    temp_v0_4 = &(&sp120[0])[var_fp];
                                                    M2C_FIELD(temp_v0_4, u8 *, 0) = var_s1;
                                                    M2C_FIELD(temp_v0_4, s8 *, 1) = (s8) sp244;
                                                    temp_v0 = __osPfsRWInode(arg0, (u16 *) &sp120[0], 1, (s32) sp267);
                                                    var_a1 = 0;
                                                    if (temp_v0 != 0) {
                                                        return temp_v0;
                                                    }
                                                    goto block_25;
                                                }
                                                sp26E = (var_s1 << 8) | (sp244 & 0xFF);
                                                var_a1 = 0;
block_25:
                                                var_a0 = &sp120[0];
                                                var_v1_2 = sp27C;
                                                do {
                                                    temp_v0_5 = var_v1_2[0];
                                                    var_v1_2 += 1;
                                                    var_a1 += 1;
                                                    *var_a0 = temp_v0_5;
                                                    var_a0 += 2;
                                                } while (var_a1 < 0x80);
                                                var_fp = sp24C;
                                                var_s7 += 1;
                                                sp267 = var_s1;
                                                if (sp248 < var_s3) {
                                                    var_s3 -= sp248;
                                                    goto block_29;
                                                }
                                                var_s3 = 0;
                                                goto block_30;
                                            }
block_29:
                                            var_s1 += 1;
                                            if ((u32) (var_s1 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                                                goto block_30;
                                            }
                                            goto loop_18;
                                        }
                                    }
                                    return var_v1;
                                }
block_30:
                                var_v0 = 3;
                                if (var_s3 <= 0) {
                                    if (sp244 == -1) {
                                        return 3;
                                    }
                                    temp_v1 = &(&sp120[0])[var_fp];
                                    M2C_FIELD(temp_v1, u8 *, 0) = var_s1;
                                    M2C_FIELD(temp_v1, s8 *, 1) = (s8) sp244;
                                    var_v0 = __osPfsRWInode(arg0, (u16 *) &sp120[0], 1, (s32) sp267);
                                    var_v1_3 = &sp230;
                                    if (var_v0 == 0) {
                                        sp226 = sp26E;
                                        sp224 = sp256;
                                        sp22A = 0;
                                        sp220 = sp25C;
                                        do {
                                            *var_v1_3 = *var_s5;
                                            var_v1_3 += 1;
                                            var_s5 += 1;
                                        } while ((s32) var_v1_3 < (s32) &sp240);
                                        var_v1_4 = &sp22C;
                                        do {
                                            *var_v1_4 = *var_s6;
                                            var_v1_4 += 1;
                                            var_s6 += 1;
                                        } while ((s32) var_v1_4 < (s32) &sp230);
                                        return __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + *arg6) & 0xFFFF, &sp220, 0);
                                    }
                                    /* Duplicate return node #41. Try simplifying control flow for better match */
                                    return var_v0;
                                }
                                /* Duplicate return node #41. Try simplifying control flow for better match */
                                return var_v0;
                            }
                            /* Duplicate return node #41. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        goto block_40;
                    }
                }
            }
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_40;
    }
block_40:
    var_v0 = 5;
    return var_v0;
}
