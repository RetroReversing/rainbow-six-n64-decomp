#include "common_local_source_940597839276.h"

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

M2C_UNK emitPathSegment(void *, void *, void *, s32); /* extern */

/* Resets the line counter and walks the owner's node list, emitting a quad for each node whose data flag is set. */ void hudPanelBuildLines(void *arg0) {
    void *owner;
    void *entryData;
    void *node;
    void *nextNode;

    owner = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    node = M2C_FIELD(owner, M2C_UNK **, 0x48);
    nextNode = M2C_FIELD(node, M2C_UNK **, 0x20);
    if (node != M2C_FIELD(owner, s32 *, 0x54)) {
        do {
            entryData = M2C_FIELD(nextNode, M2C_UNK **, 0x28);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
            if (M2C_FIELD(entryData, s32 *, 8) != 0) {
                emitPathSegment(arg0, node, nextNode, M2C_FIELD(entryData, s32 *, 4));
            }
            node = nextNode;
            nextNode = M2C_FIELD(node, M2C_UNK **, 0x20);
        } while (node != M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0x54));
    }
}
