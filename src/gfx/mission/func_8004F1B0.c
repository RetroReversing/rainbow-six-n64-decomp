#include "common_local_source_940597839152.h"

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

M2C_UNK playSound(M2C_UNK);                     /* extern */
M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK copyAcquiredSaveAndRelease(s32);                         /* extern */
extern M2C_UNK D_8008963C;
extern s32 D_80089980;
extern M2C_UNK gRenderState;

/* Ignores the request while the scene state is 0xC (playing a rejection sound); otherwise releases the texture for the selected entry and clears the scene load state. */ void requestSceneChange(void) {
    if (M2C_FIELD(&gRenderState, s16 *, 0x328E0) == 0xC) {
        playSound(0x85);
        return;
    }
    copyAcquiredSaveAndRelease(D_80089980 + ((M2C_FIELD(&gRenderState, s16 *, 0x328E0) & 0x1FF) << 0x15));
    setSceneLoadState(&D_8008963C, 0);
}
