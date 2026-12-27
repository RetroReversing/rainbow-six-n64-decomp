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

void getSurfaceNormal(void *, void *); /* matched callee */
void clearActorStateFields(void *); /* matched callee */
f32 atan2Deg(f32, f32);                        /* extern */
M2C_UNK replaceActorAction(void *, M2C_UNK, s32);        /* extern */
M2C_UNK nullActorHook();                            /* extern */
s32 isSightLineClear(f32 *, void *);                   /* extern */
extern f64 D_8008AD50;

/* If the actor has a pending sight-line target, checks the line to a point ahead of it; if blocked, turns to face the surface normal. Clears the target, then queues action 0x12 with the resulting yaw. */ void resolveBlockedSightLine(void *actor) {
    f32 target[4];
    f32 surfaceNormal[3];
    f32 yaw;

    nullActorHook();
    yaw = M2C_FIELD(actor, f32 *, 0x6FC);
    if (M2C_FIELD(actor, M2C_UNK **, 0x110) != NULL) {
        target[0] = (f32) ((f64) M2C_FIELD(actor, f32 *, 0) + ((f64) M2C_FIELD(actor, f32 *, 0x708) * D_8008AD50));
        target[1] = (f32) ((f64) M2C_FIELD(actor, f32 *, 4) + ((f64) M2C_FIELD(actor, f32 *, 0x70C) * D_8008AD50));
        target[2] = (f32) ((f64) M2C_FIELD(actor, f32 *, 8) + ((f64) M2C_FIELD(actor, f32 *, 0x710) * D_8008AD50));
        target[3] = 0;
        if (isSightLineClear(target, actor) != 0) {
            yaw = M2C_FIELD(actor, f32 *, 0x6FC);
            M2C_FIELD(actor, M2C_UNK **, 0x110) = NULL;
        } else {
            getSurfaceNormal(M2C_FIELD(actor, M2C_UNK **, 0x110), surfaceNormal);
            yaw = atan2Deg(surfaceNormal[1], surfaceNormal[0]);
            goto block_4;
        }
    } else {
block_4:
        M2C_FIELD(actor, M2C_UNK **, 0x110) = NULL;
    }
    clearActorStateFields(actor);
    replaceActorAction(actor, 0x12, (s32) yaw);
}
