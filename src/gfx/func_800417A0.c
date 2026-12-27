#include "common_local_source_940597838872.h"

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

typedef struct {
    u8 pad00[0x18];
    s16 type;
    s16 unk1A;
    f32 scale;
    s32 unk20;
    s32 param;
    s32 flags;
    u8 done;
    u8 pad2D[7];
} TimedEffect;

void resetAnimTween(void); /* matched callee */

/* Resets a timed effect: clears its done flag, resets the shared effect timer,
 * and sets its scale to 1.0 when flag bit 2 is set. */
void resetTimedEffect(TimedEffect *fx, s16 ignored) {
    fx->done = 0;
    resetAnimTween();
    if (fx->flags & 2) {
        fx->scale = 1.0f;
    }
}
