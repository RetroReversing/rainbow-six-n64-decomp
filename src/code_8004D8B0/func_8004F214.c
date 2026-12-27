#include "common.h"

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

M2C_UNK func_80043BEC(void *, M2C_UNK);             /* extern */
M2C_UNK func_80043FF4(void *, void *);              /* extern */
M2C_UNK func_800441F8(void *, s32);                 /* extern */
void *func_8004803C(M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK func_80060980();                            /* extern */
extern M2C_UNK D_8008DED0;
extern M2C_UNK D_8008DEDC;
extern M2C_UNK D_8008DEE8;
extern M2C_UNK gRenderState;
extern M2C_UNK D_800E2FB0;

void func_8004F214(void) {
    volatile u64 scratch;
    s32 var_s0;
    void *temp_s5;
    void *temp_s6;
    void *temp_v0;
    void *var_s1;
    void *var_s2;
    void *var_s3;

    temp_s6 = func_8004803C(&D_8008DED0, 0x10);
    temp_s5 = func_8004803C(&D_8008DEDC, 0x10);
    temp_v0 = func_8004803C(&D_8008DEE8, 0x10);
    var_s3 = M2C_FIELD(temp_s6, M2C_UNK **, 0x24);
    var_s2 = M2C_FIELD(temp_s5, M2C_UNK **, 0x24);
    var_s1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x24);
    var_s0 = 0;
    if (M2C_FIELD(&gRenderState, s16 *, 0x328E0) > 0) {
        do {
            var_s3 = M2C_FIELD(var_s3, M2C_UNK **, 0x3C);
            var_s2 = M2C_FIELD(var_s2, M2C_UNK **, 0x3C);
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x3C);
            var_s0 += 1;
        } while (var_s0 < M2C_FIELD(&gRenderState, s16 *, 0x328E0));
    }
    func_80043FF4(temp_s6, var_s3);
    func_80043FF4(temp_s5, var_s2);
    func_80043FF4(temp_v0, var_s1);
    func_80043BEC(var_s3, 1);
    func_80043BEC(var_s2, 1);
    func_80043BEC(var_s1, 1);
    if (!(*M2C_FIELD(&D_800E2FB0, u16 **, 0x3108) & 0x1000)) {
        var_s0 = M2C_FIELD(&gRenderState, s16 *, 0x328E0) + 1;
        if (var_s0 < 0xC) {
            do {
                func_800441F8(temp_s6, M2C_FIELD(var_s3, s32 *, 0x3C));
                func_800441F8(temp_s5, M2C_FIELD(var_s2, s32 *, 0x3C));
                var_s0 += 1;
                func_800441F8(temp_v0, M2C_FIELD(var_s1, s32 *, 0x3C));
            } while (var_s0 < 0xC);
        }
    }
    func_80060980();
}
