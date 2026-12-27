#include "common_local_source_940597838878.h"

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

M2C_UNK removeTimedEffect(void *);                      /* extern */
s32 updateAnimTween(void *);                          /* extern */
M2C_UNK addEffectToList(s32);                         /* extern */
extern void *timedEffectList;

/* Steps every timed effect in timedEffectList; when an effect's tween has finished, frees it and releases its handle at +0x30. */ void updateTimedEffects(void) {
    s32 handle;
    void *effect;
    void *node;

    node = timedEffectList;
    if (node != NULL) {
        do {
            effect = M2C_FIELD(node, M2C_UNK **, 0);
            node = M2C_FIELD(node, M2C_UNK **, 4);
            if (!(updateAnimTween(effect) & 0xFF)) {
                removeTimedEffect(effect);
                handle = M2C_FIELD(effect, s32 *, 0x30);
                if (handle != 0) {
                    addEffectToList(handle);
                    M2C_FIELD(effect, s32 *, 0x30) = 0;
                }
            }
        } while (node != NULL);
    }
}
