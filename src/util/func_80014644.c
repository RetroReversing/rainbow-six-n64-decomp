#include "common_local_source_940597838109.h"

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

void *heapAlloc(s32);                           /* extern */

/* Allocates a pool of count 16-byte nodes, each linked to the next through its +0xC field, and returns the pool header: head pointer at +0, the free count at +4 set to 0. */ s32 allocNodePool(s32 count) {
    s32 var_a1;
    s32 var_v1;
    void *nodes;
    void *pool;
    void *var_a0;

  int late_zero;
    pool = heapAlloc((count * 0x10) | 8);
    var_v1 = 0;
    nodes = pool + 8;
    late_zero = 0;
    if (count > late_zero) {
        var_a1 = 0x10;
        var_a0 = nodes;
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = (s32) (nodes + var_a1);
            var_a1 += 0x10;
            var_v1 += 1;
            var_a0 += 0x10;
        } while (var_v1 < count);
    }
    M2C_FIELD(((count * 0x10) + nodes), s32 *, -4) = 0;
    M2C_FIELD(pool, M2C_UNK **, 0) = nodes;
    M2C_FIELD(pool, s32 *, 4) = 0;
    return (s32) pool;
}
