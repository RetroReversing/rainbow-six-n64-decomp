#include "common_local_source_940597837919.h"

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

extern f64 D_80087488;
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

typedef struct {
    char pad0[0x20];
    f32 posX;
    f32 posY;
    f32 posZ;
    char pad2C[0x8];
    f32 age;
    f32 velX;
    f32 velY;
    f32 velZ;
} Particle;

/* Advances one effect particle by a frame: moves it along its velocity, ages it by a fixed step and pulls its vertical speed down by the gravity value in gRenderState. */
void stepEffectParticle(void *arg0) {
    Particle *p = (Particle *) arg0;
    f32 nextPosZ;

    p->posX = (f32) (p->posX + (p->velX * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    p->posY = (f32) (p->posY + (p->velY * M2C_FIELD(&gWorld, f32 *, 0x3248)));
    nextPosZ = p->posZ + (p->velZ * M2C_FIELD(&gWorld, f32 *, 0x3248));
    p->age = (f32) ((f64) p->age + D_80087488);
    p->velZ = (f32) (p->velZ - M2C_FIELD(&gRenderState, f32 *, 0x30114));
    p->posZ = nextPosZ;
}
