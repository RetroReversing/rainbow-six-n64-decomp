#include "common_local_source_940597838787.h"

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

M2C_UNK setDoneActionFlags(M2C_UNK);                     /* extern */
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

/* Runs once per frame over the 10 slot pointers in gRenderState. An active timed slot (type 1,
 * timer flag set) counts its timer down by the world's frame step when the countdown flag is set.
 * If a timer goes negative, the done action flag 0x80000 is raised. */
void tickSlotTimers(void) {
    s32 slotIndex;
    void **slots;
    void *slot;

    slotIndex = 0;
    slots = (char *)&gRenderState + 0x2E748;
    do {
        slot = slots[slotIndex];
        if ((slot != NULL) && (M2C_FIELD(slot, u8 *, 0x19) != 0) && (M2C_FIELD(slot, u8 *, 0x18) == 1)) {
            if (M2C_FIELD(slot, u8 *, 0x1A) != 0) {
                M2C_FIELD(slot, f32 *, 0x14) = (f32) (M2C_FIELD(slot, f32 *, 0x14) - M2C_FIELD(&gWorld, f32 *, 0x3248));
            }
            if (M2C_FIELD(slots[slotIndex], f32 *, 0x14) < 0.0f) {
                setDoneActionFlags(0x80000);
            }
        }
        slotIndex += 1;
    } while (slotIndex < 0xA);
}
