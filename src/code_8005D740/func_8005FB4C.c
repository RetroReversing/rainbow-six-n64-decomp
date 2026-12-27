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

M2C_UNK func_8001BF18(s32 **, s32);                 /* extern */
M2C_UNK func_8001BF94(s32 **, s32);                 /* extern */

s32 func_8005FB4C(s32 **arg0, void *arg1, void *arg2, s32 arg3) {
    s32 *sp10;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;

    var_s1 = 0;
    if (!(arg3 & 0xFF)) {
        var_s0 = arg2;
        sp10 = NULL;
        if (var_s0 != NULL) {
            do {
                func_8001BF94(&sp10, M2C_FIELD(var_s0, s32 *, 0));
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 4);
            } while (var_s0 != NULL);
        }
        if (sp10 != NULL) {
            do {
                func_8001BF94(arg0, *sp10);
                func_8001BF18(&sp10, *sp10);
                var_s1 += 1;
            } while (sp10 != NULL);
        }
        var_s0 = arg1;
        var_v0 = var_s1;
        if (var_s0 != NULL) {
            do {
                func_8001BF94(arg0, M2C_FIELD(var_s0, s32 *, 0));
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 4);
                var_s1 += 1;
            } while (var_s0 != NULL);
            return var_s1;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_v0;
    }
    var_s0 = arg1;
    sp10 = NULL;
    if (var_s0 != NULL) {
        do {
            func_8001BF94(&sp10, M2C_FIELD(var_s0, s32 *, 0));
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 4);
        } while (var_s0 != NULL);
    }
    if (sp10 != NULL) {
        do {
            func_8001BF94(arg0, *sp10);
            func_8001BF18(&sp10, *sp10);
            var_s1 += 1;
        } while (sp10 != NULL);
    }
    var_s0 = arg2;
    var_v0 = var_s1;
    if (var_s0 != NULL) {
        do {
            func_8001BF94(arg0, M2C_FIELD(var_s0, s32 *, 0));
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 4);
            var_s1 += 1;
        } while (var_s0 != NULL);
        var_v0 = var_s1;
    }
    return var_v0;
}
