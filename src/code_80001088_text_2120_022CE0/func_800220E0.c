#include "common_local_source_940597838378.h"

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

extern int D_800BF6BC;
extern int D_800C1BE8;
s32 func_8001E030();
extern char gRenderState[];

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[14]; unsigned short field_22; } __repair_record_temp_v1;
void func_800220E0(s32 arg0) {
    s32 temp_s0;
    u16 temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_s0 = ((arg0 >> 8) & 0x1FFF) * 0x18;
    temp_v1 = D_800BF6BC + temp_s0;
    if (((__repair_record_temp_v1*)temp_v1)->field_10 != 0) {
        temp_v0 = ((__repair_record_temp_v1*)temp_v1)->field_22 - 1;
        ((__repair_record_temp_v1*)temp_v1)->field_22 = temp_v0;
        if ((temp_v0 << 0x10) <= 0) {
            D_800C1BE8 = (s32) (D_800C1BE8 - 1);
            func_8001E030(((__repair_record_temp_v1*)temp_v1)->field_10);
            temp_v0_2 = D_800BF6BC + temp_s0;
            M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x22) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
        }
    }
}
