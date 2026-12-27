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

/* Copies the three optional sub-records of a table entry from src to dst: a pair of u16 at +0, four bytes at +4 and a pair of f32 at +8. Each sub-record is skipped when its pointer is NULL on either side. */
void tblCopy(void *dst, void *src) {
    void *srcA;
    void *srcB;
    void *srcC;
    void *dstA;
    void *dstB;
    void *dstC;

    dstA = M2C_FIELD(dst, M2C_UNK **, 0);
    if (dstA != NULL) {
        srcA = M2C_FIELD(src, M2C_UNK **, 0);
        if (srcA != NULL) {
            M2C_FIELD(dstA, u16 *, 0) = (u16) M2C_FIELD(srcA, u16 *, 0);
            M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 0), u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 0), u16 *, 2);
        }
    }
    dstB = M2C_FIELD(dst, M2C_UNK **, 4);
    if (dstB != NULL) {
        srcB = M2C_FIELD(src, M2C_UNK **, 4);
        if (srcB != NULL) {
            M2C_FIELD(dstB, u8 *, 0) = (u8) M2C_FIELD(srcB, u8 *, 0);
            M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 4), u8 *, 1) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 4), u8 *, 1);
            M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 4), u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 4), u8 *, 2);
            M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 4), u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 4), u8 *, 3);
        }
    }
    dstC = M2C_FIELD(dst, M2C_UNK **, 8);
    if (dstC != NULL) {
        srcC = M2C_FIELD(src, M2C_UNK **, 8);
        if (srcC != NULL) {
            M2C_FIELD(dstC, f32 *, 0) = (f32) M2C_FIELD(srcC, f32 *, 0);
            M2C_FIELD(M2C_FIELD(dst, M2C_UNK **, 8), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(src, M2C_UNK **, 8), f32 *, 4);
        }
    }
}
