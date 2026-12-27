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

f32 atan2Deg(f32, f32);                   /* extern */
s32 turnActorToYaw(void *, f32, f32);            /* extern */
s32 getActorGroupHead(void *);                          /* extern */

/* Sentry behaviour: aims the actor at the bearing from its group's previous member toward its own position, then
   sweeps back and forth 10 degrees either side of that bearing, turning at a fixed rate. The state word is at 0x2C0. */
void updateSentryTurn(void *actor) {
    f32 yawDelta;
    f32 sweepYaw;
    s32 groupIndex;
    s32 entryOffset;
    s32 group;
    u32 state;
    void *thisEntry;
    void *prevEntry;

    state = M2C_FIELD(actor, u32 *, 0x2C0);
    switch (state) {
    case 0:
        group = getActorGroupHead(actor);
        groupIndex = M2C_FIELD(actor, s32 *, 0x75C);
        prevEntry = group + ((groupIndex - 1) * 0x10);
        entryOffset = groupIndex * 0x10;
        thisEntry = group + entryOffset;
        yawDelta = atan2Deg(M2C_FIELD(prevEntry, f32 *, 0x458) - M2C_FIELD(thisEntry, f32 *, 0x458), M2C_FIELD(prevEntry, f32 *, 0x454) - M2C_FIELD(thisEntry, f32 *, 0x454)) - 30.0f;
        M2C_FIELD(actor, f32 *, 0x928) = yawDelta;
        if (yawDelta < 0.0f) {
            M2C_FIELD(actor, f32 *, 0x928) = (f32) (yawDelta + 360.0f);
        }
        M2C_FIELD(actor, u32 *, 0x2C0) = 1U;
        /* fallthrough */
    case 1:
        if (turnActorToYaw(actor, M2C_FIELD(actor, f32 *, 0x928), 90.0f) != 0) {
            M2C_FIELD(actor, u32 *, 0x2C0) = 2U;
        case 2:
            sweepYaw = M2C_FIELD(actor, f32 *, 0x928) - 10.0f;
            M2C_FIELD(actor, f32 *, 0x92C) = sweepYaw;
            if (sweepYaw < 0.0f) {
                M2C_FIELD(actor, f32 *, 0x92C) = (f32) (sweepYaw + 360.0f);
            }
            M2C_FIELD(actor, u32 *, 0x2C0) = 3U;
        case 3:
            if (turnActorToYaw(actor, M2C_FIELD(actor, f32 *, 0x92C), 4.0f) != 0) {
                M2C_FIELD(actor, u32 *, 0x2C0) = 4U;
            case 4:
            case 5:
                if (turnActorToYaw(actor, M2C_FIELD(actor, f32 *, 0x928), 4.0f) != 0) {
                    M2C_FIELD(actor, u32 *, 0x2C0) = 2U;
                }
            }
        }
        break;
    }
}
