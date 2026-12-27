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

extern s32 gRenderPoolNext;
extern M2C_UNK gRenderState;

/* Hands out the next 16-byte slot from the render pool at gRenderState + 0x35320. The index wraps after 0x7FF back to slot 0. */
void *allocRenderSlot(void) {
    s32 slotOffset;
    s32 nextIndex;
    void *poolBase;
    void *slot;

    poolBase = (char *)&gRenderState + 0x35320;
    slotOffset = gRenderPoolNext * 0x10;
    nextIndex = gRenderPoolNext + 1;
    gRenderPoolNext = nextIndex;
    slot = (char *)poolBase + slotOffset;
    if (nextIndex >= 0x800) {
        slot = poolBase;
        gRenderPoolNext = 1;
    }
    return slot;
}
