#include "common_local_source_940597838359.h"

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

u32 readPakEntry(s32 *); /* matched callee */
M2C_UNK waitForPakReady();                            /* extern */
extern s32 rumbleThreadPending;
extern M2C_UNK gRenderState;

/* Checks the rumble pak in a controller slot: waits for the pak thread once, then clears the
 * slot's rumble-pending bit (0x20000000) when its pak entry reads back as 0. */
void checkRumblePak(s32 slot)
{
    s32 slotOffset;

    if (rumbleThreadPending == 0) {
        waitForPakReady();
        rumbleThreadPending = 1;
    }
    slotOffset = slot * 8;
    if (readPakEntry((slot * 0x90) + ((char *)&gRenderState + 0x2E4DC)) == 0) {
        *((M2C_UNK *)((s8 *)&gRenderState + 0x518F0 + slotOffset)) = *((M2C_UNK *)((s8 *)&gRenderState + 0x518F0 + slotOffset)) & 0xDFFFFFFF;
    }
}
