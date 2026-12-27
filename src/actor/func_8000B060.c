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

void *findTriBelow(s32, M2C_UNK *);                /* extern */
M2C_UNK fadeSurfaceMeshes(s32, void *, M2C_UNK *, f32); /* extern */
M2C_UNK commitSurfaceObjs(s32);                         /* extern */
extern M2C_UNK D_8007C620;
extern void *gCurLevel;
extern f64 D_80087460;

/* Per-frame update of a bounce effect: looks up the floor surface under the effect, fades that surface's meshes when the effect's frame is 25 or later, runs the 24th-frame hook, and advances the effect's time. */ void updateBounceEffect(void *effect) {
    u8 triHit[0x10];
    s16 frame;
    s32 surfaceRec;
    u8 surfaceIdx;
    void *floorTri;

    floorTri = findTriBelow(effect + 0x20, triHit);
    if (floorTri == NULL)
    {
      surfaceRec = 0;
    }
    else
    {
        surfaceIdx = M2C_FIELD(floorTri, u8 *, 0xF);
        if (surfaceIdx != 0xFF)
        {
            surfaceRec = M2C_FIELD(gCurLevel, s32 *, 0x1C) + (surfaceIdx * 0x60);
        }
        else
        {
            surfaceRec = 0;
        }
    }
    if (surfaceRec != 0)
    {
        frame = M2C_FIELD(effect, s16 *, 0);
        if (frame >= 0x19)
        {
            fadeSurfaceMeshes(surfaceRec, effect + 0x20, &D_8007C620, 1219.2f);
        }
        else if (frame == 0x18)
        {
            commitSurfaceObjs(surfaceRec);
        }
    }
    M2C_FIELD(effect, f32 *, 0x18) = (f32) ((f64) M2C_FIELD(effect, f32 *, 0x18) + D_80087460);
}
