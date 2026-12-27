#include "common_local_source_940597838929.h"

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

/* Walks owner's event list and raises the two s16 bounds values at owner+8 to the largest matching value found in each entry, keeping the existing value when it is already larger. */ void mergeEventMaxBounds(void *owner) {
    s16 srcX;
    s16 srcY;
    u16 maxX;
    u16 maxY;
    void *bounds;
    void *boundsY;
    void *entry;
    void *node;

    node = M2C_FIELD(owner, M2C_UNK **, 0x24);
    if (node != NULL) {
        do {
            entry = M2C_FIELD(node, M2C_UNK **, 0);
            bounds = M2C_FIELD(owner, M2C_UNK **, 8);
            srcX = M2C_FIELD(M2C_FIELD(entry, M2C_UNK **, 8), s16 *, 0);
            maxX = (u16) M2C_FIELD(bounds, s16 *, 0);
            if (M2C_FIELD(bounds, s16 *, 0) < srcX) {
                maxX = (u16) srcX;
            }
            M2C_FIELD(bounds, s16 *, 0) = (s16) maxX;
            boundsY = M2C_FIELD(owner, M2C_UNK **, 8);
            srcY = M2C_FIELD(M2C_FIELD(entry, M2C_UNK **, 8), s16 *, 2);
            maxY = (u16) M2C_FIELD(boundsY, s16 *, 2);
            if (M2C_FIELD(boundsY, s16 *, 2) < srcY) {
                maxY = (u16) srcY;
            }
            M2C_FIELD(boundsY, s16 *, 2) = (s16) maxY;
            node = M2C_FIELD(node, M2C_UNK **, 4);
        } while (node != NULL);
    }
}
