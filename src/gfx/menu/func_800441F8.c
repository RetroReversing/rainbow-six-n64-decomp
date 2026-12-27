#include "common_local_source_940597838945.h"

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

M2C_UNK layoutWidgetChain();                            /* extern */

/* Unlinks a child from its parent's sibling ring, moving the active-child pointer off it first if needed, then re-runs the layout chain. */ void objRemoveChild(void *parent, void *child) {
    void *nextFirst;
    void *active;
    void *sibling;

    if (M2C_FIELD(parent, M2C_UNK **, 0x2C) == child) {
        M2C_FIELD(child, s8 *, 0x2E) = 0;
        sibling = M2C_FIELD(M2C_FIELD(parent, M2C_UNK **, 0x2C), M2C_UNK **, 0x38);
        M2C_FIELD(parent, M2C_UNK **, 0x2C) = sibling;
loop_2:
        if (M2C_FIELD(sibling, u8 *, 0x2C) != 0) {
            sibling = M2C_FIELD(M2C_FIELD(parent, M2C_UNK **, 0x2C), M2C_UNK **, 0x38);
            M2C_FIELD(parent, M2C_UNK **, 0x2C) = sibling;
            if (sibling == child) {
                M2C_FIELD(parent, M2C_UNK **, 0x2C) = NULL;
            } else {
                goto loop_2;
            }
        }
        active = M2C_FIELD(parent, M2C_UNK **, 0x2C);
        if (active != NULL) {
            M2C_FIELD(active, s8 *, 0x2E) = 1;
        }
    }
    M2C_FIELD(M2C_FIELD(child, M2C_UNK **, 0x38), M2C_UNK **, 0x3C) = (void *) M2C_FIELD(child, M2C_UNK **, 0x3C);
    M2C_FIELD(M2C_FIELD(child, M2C_UNK **, 0x3C), M2C_UNK **, 0x38) = (void *) M2C_FIELD(child, M2C_UNK **, 0x38);
    if (M2C_FIELD(parent, M2C_UNK **, 0x24) == child) {
        nextFirst = M2C_FIELD(child, M2C_UNK **, 0x3C);
        M2C_FIELD(parent, M2C_UNK **, 0x24) = nextFirst;
        if (nextFirst == child) {
            M2C_FIELD(parent, M2C_UNK **, 0x24) = NULL;
            M2C_FIELD(parent, M2C_UNK **, 0x2C) = NULL;
        }
    }
    layoutWidgetChain();
}
