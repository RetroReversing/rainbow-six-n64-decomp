#include "common_local_source_940597838193.h"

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

/* Actor motion block: position at 0, previous position at 0xC, velocity at 0x1C, time step at 0x28. */
typedef struct {
    f32 pos[3];
    f32 prevPos[3];
    u8 pad18[4];
    f32 vel[3];
    f32 timeStep;
} ActorMotion;

void savePrevPosition(ActorMotion *motion);

/* Moves an actor by its velocity scaled by its time step, after saving its old position.
 * Does nothing if motion is NULL or the time step is zero. */
void applyActorVelocity(ActorMotion *motion) {
    f32 timeStep;

    if (motion != NULL) {
        savePrevPosition(motion);
        timeStep = motion->timeStep;
        if (timeStep != 0.0f) {
            motion->pos[0] = (f32) (motion->pos[0] + (motion->vel[0] * timeStep));
            motion->pos[1] = (f32) (motion->pos[1] + (motion->vel[1] * timeStep));
            motion->pos[2] = (f32) (motion->pos[2] + (motion->vel[2] * timeStep));
        }
    }
}
