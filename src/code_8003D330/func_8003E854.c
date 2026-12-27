#include "common_local_source_940597838819.h"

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

void func_8002E2B8();
void func_80030F90();
s32 func_8002DC24();
s32 func_8002DD18();
s32 func_8002DE9C();
s32 func_8002DEEC();
s32 func_8002DF40();
s32 func_80030F14();

void func_8003E854(void *arg0) {
    struct {
        f32 f10;
        f32 f14;
        f32 f18;
        s32 f1C;
    } __repair_frame;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = M2C_FIELD(arg0, s32 **, 0x738);
    temp_s2 = M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x4C), s32 **, 0x20);
    if (temp_s2 != NULL) {
        func_8002DE9C(arg0, 1, 0);
        func_8002DEEC(arg0, M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x4C), s32 *, 0xC));
        func_8002DF40(arg0, M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x4C), s32 *, 0x10));
        func_8002DC24(arg0, M2C_FIELD(M2C_FIELD(temp_s1, s32 **, 0x4C), s32 *, 0x18));
        if (M2C_FIELD(arg0, s32 *, 0x2D0) != 0) {
            func_8002DD18(arg0, 5, 0);
        }
        func_80030F90(arg0);
        func_8002E2B8(arg0);
        __repair_frame.f10 = M2C_FIELD(temp_s2, f32 *, 0);
        __repair_frame.f14 = M2C_FIELD(temp_s2, f32 *, 4);
        __repair_frame.f18 = M2C_FIELD(temp_s2, f32 *, 8);
        __repair_frame.f1C = 1;
        func_80030F14(arg0, &__repair_frame);
    }
}
