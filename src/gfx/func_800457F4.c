#include "common_local_source_940597838963.h"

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

M2C_UNK nodeListPushFront(void *, void *);              /* extern */
void *slabAlloc(M2C_UNK, M2C_UNK *);            /* extern */
extern M2C_UNK gRenderState;
extern M2C_UNK removeButtonListener;

/* Allocates a button listener record and pushes it onto the list for buttonId. */ void *addButtonListener(s32 buttonId, s32 userData, s8 flagA, s8 flagB) {
    void *listener;

    listener = slabAlloc(0xC, &removeButtonListener);
    M2C_FIELD(listener, s32 *, 0) = buttonId;
    M2C_FIELD(listener, s32 *, 4) = userData;
    M2C_FIELD(listener, s8 *, 8) = flagA;
    M2C_FIELD(listener, s8 *, 9) = flagB;
    M2C_FIELD(listener, s16 *, 0xA) = 0;
    nodeListPushFront((M2C_FIELD(listener, s32 *, 0) * 4) + ((char *)&gRenderState + 0x24630), listener);
    return listener;
}
