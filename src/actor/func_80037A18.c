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

f32 vec3fDistance(void *, void *);                  /* extern */
M2C_UNK setActorAction(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 turnActorToYaw(void *, f32, f32);            /* extern */
void *getNextGroupMember(void *);                        /* extern */
M2C_UNK startActorPartAnims(void *);                      /* extern */
extern f64 D_8008AFB0;
extern f64 D_8008AFB8;
extern M2C_UNK gWorld;

/* Actor AI state machine: finds the nearest group actor in range, turns to face it, then sweeps ±30 degrees around that yaw. */ void updateTargetSweep(void *actor) {
char *__repair_addr;

    f32 temp_fv0;
    f32 bestDist;
    f64 temp_fs0;
    f64 temp_ft0;
    f64 temp_fv1;
    f64 var_fv1;
    s32 yawDelta;
    u32 temp_v1;
    void *candidate;

    temp_v1 = M2C_FIELD(actor, u32 *, 0x2C0);
    bestDist = 3047969.5f;
    switch (temp_v1) {
    case 0:
        startActorPartAnims(actor);
__repair_addr = (char *)((actor + (M2C_FIELD(actor, s32 *, 0x2C8) * 8)));

        yawDelta = M2C_FIELD(__repair_addr, s32 *, 0x12C);
        var_fv1 = (f64) yawDelta;
        if (yawDelta < 0) {
            var_fv1 += D_8008AFB0;
        }
        M2C_FIELD(actor, f32 *, 0x928) = (f32) var_fv1;
        candidate = M2C_FIELD(&gWorld, M2C_UNK **, 0x6510);
        if (candidate != NULL) {
            temp_fs0 = D_8008AFB8;
            do {
                temp_ft0 = (f64) M2C_FIELD(actor, f32 *, 8);
                temp_fv1 = (f64) M2C_FIELD(candidate, f32 *, 8);
                if (!((temp_ft0 + temp_fs0) < temp_fv1) && !(temp_fv1 < (temp_ft0 - temp_fs0))) {
                    temp_fv0 = vec3fDistance(actor, candidate);
                    if (temp_fv0 < bestDist) {
                        bestDist = temp_fv0;
                        M2C_FIELD(actor, M2C_UNK **, 0x934) = candidate;
                    }
                }
                candidate = getNextGroupMember(candidate);
            } while (candidate != NULL);
        }
        if (M2C_FIELD(actor, M2C_UNK **, 0x934) == NULL) {
            setActorAction(actor, 0x12, 0);
            return;
        }
        M2C_FIELD(actor, u32 *, 0x2C0) = 1U;
    case 1:
        M2C_FIELD(actor, u32 *, 0x2C0) = 2U;
        M2C_FIELD(actor, f32 *, 0x92C) = (f32) (M2C_FIELD(actor, f32 *, 0x928) - 30.0f);
    case 2:
        if (turnActorToYaw(actor, M2C_FIELD(actor, f32 *, 0x92C), 8.0f) != 0) {
            M2C_FIELD(actor, u32 *, 0x2C0) = 3U;
        case 3:
            M2C_FIELD(actor, u32 *, 0x2C0) = 3U;
            M2C_FIELD(actor, f32 *, 0x92C) = (f32) (M2C_FIELD(actor, f32 *, 0x928) + 30.0f);
        case 4:
            if (turnActorToYaw(actor, M2C_FIELD(actor, f32 *, 0x92C), 8.0f) != 0) {
                M2C_FIELD(actor, u32 *, 0x2C0) = 1U;
            }
        }
    case 5:
    default:
        return;
    }
}
