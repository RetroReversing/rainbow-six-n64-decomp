/* Partial candidate from function #687194769473 in project #160; rechecked locally. */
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

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
u32 __osPfsGetStatus(s32, s32);                        /* extern */
M2C_UNK func_800766A0(M2C_UNK, void *);             /* extern */
M2C_UNK func_800767B4(u32);                         /* extern */
M2C_UNK func_80076820();                            /* extern */
s32 __osContDataCrc(M2C_UNK, s32, void *, M2C_UNK *); /* extern */
M2C_UNK __osPackRamWriteData(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_800BF8E0;
extern M2C_UNK D_800C73C0;

u32 __osContRamWrite(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 sp12;
    s32 sp36;
    M2C_UNK sp10;
    M2C_UNK *var_a3;
    s32 var_a1;
    s32 var_s2;
    s32 var_v1;
    u32 temp_a0;
    u32 var_s0;
    u32 var_v0;
    void *temp_s0;
    void *temp_t0;
    void *var_a0;
    void *var_a2;

    var_s2 = 2;
    temp_a0 = arg2 & 0xFFFF;
    if (!((arg4 != 1) & (temp_a0 < 7U)) || (var_v0 = 0, (temp_a0 == 0))) {
        func_800767B4(temp_a0);
        M2C_FIELD(&D_800BF8E0, s8 *, 8) = 3;
        __osPackRamWriteData(arg1, arg2 & 0xFFFF, arg3);
        temp_s0 = (char *)&D_800C73C0 + 0x1C0;
        func_800766A0(1, temp_s0);
        osRecvMesg(arg0, 0, 1);
loop_3:
        func_800766A0(0, temp_s0);
        osRecvMesg(arg0, 0, 1);
        var_a0 = temp_s0;
        if (arg1 != 0) {
            var_v1 = 0;
            if (arg1 > 0) {
                do {
                    var_v1 += 1;
                    var_a0 += 1;
                } while (var_v1 < arg1);
            }
        }
        var_a3 = &sp10;
        var_a2 = var_a0;
        temp_t0 = var_a2 + 0x20;
        if (((s32) var_a2 | (s32) var_a3) & 3) {
            __repair_rows: {
                var_a1 = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
                M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
                M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
                M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
                M2C_FIELD(var_a3, M2C_UNK *, 0xC) = var_a1;
                var_a2 += 0x10;
                var_a3 += 0x10;
            }
if (var_a2 != temp_t0) goto __repair_rows;
        } else {
            do {
                var_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = var_a1;
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != temp_t0);
        }
        M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
        M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
        var_s0 = (u32) (sp12 & 0xC0) >> 4;
        if (var_s0 != 0) {
            var_s0 = 1;
            goto block_16;
        }
        if ((__osContDataCrc(arg3, var_a1, var_a2, var_a3) & 0xFF) != sp36) {
            var_s0 = __osPfsGetStatus(arg0, arg1);
            if (var_s0 == 0) {
                var_s0 = 4;
                goto block_16;
            }
        } else {
block_16:
            if (var_s0 == 4) {
                var_s2 -= 1;
                if (var_s2 >= 0) {
                    goto loop_3;
                }
            }
        }
        func_80076820();
        var_v0 = var_s0;
    }
    return var_v0;
}
