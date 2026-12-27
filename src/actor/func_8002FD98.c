#include "common_local_source_940597838585.h"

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
f32 atan2Deg(f32, f32);
void *snapToFloor(s32, void *, void *);
M2C_UNK setActorAction(void *, M2C_UNK, M2C_UNK);
s32 isActorAction(void *, M2C_UNK);
M2C_UNK restartActorAlertShort(void *);
extern void *gCurLevel;
extern f64 D_8008ABB8;

/* Refreshes an actor's floor triangle and surface record. In mode 1 it tilts the actor to the surface normal. When the actor is above the level in its height field and allowDrop is 0, it starts action 0x2B and moves its height to that level, keeping the old height. */
void updateActorSurface(void *actor, s32 allowDrop) {
    f32 normal[3];
    void *floorTri;
    void *tri;

    M2C_FIELD(actor, M2C_UNK **, 0x114) = snapToFloor(M2C_FIELD(actor, s32 *, 0x18), actor + 0xC, actor);
    if ((allowDrop == 0) && ((u32) (M2C_FIELD(actor, s32 *, 0x74C) - 1) >= 2U) && ((f64) M2C_FIELD(actor, f32 *, 8) < ((f64) M2C_FIELD(actor, f32 *, 0x14) - D_8008ABB8))) {
        if (isActorAction(actor, 0x2B) == 0) {
            if (M2C_FIELD(actor, s32 *, 0x764) != 0) {
                restartActorAlertShort(actor);
            } else {
                setActorAction(actor, 0x2B, 0);
            }
            M2C_FIELD(actor, f32 *, 0x928) = (f32) M2C_FIELD(actor, f32 *, 8);
            M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 0x14);
        }
    } else {
        floorTri = M2C_FIELD(actor, M2C_UNK **, 0x114);
        if (floorTri != NULL) {
            M2C_FIELD(actor, s32 *, 0x18) = (s32) (M2C_FIELD(gCurLevel, s32 *, 0x1C) + (M2C_FIELD(floorTri, u8 *, 0xF) * 0x60));
        }
        if (M2C_FIELD(actor, s32 *, 0x74C) == 1) {
            tri = M2C_FIELD(actor, M2C_UNK **, 0x114);
            if (tri != NULL) {
                getSurfaceNormal(tri, normal);
                M2C_FIELD(actor, f32 *, 0x2C) = (f32) (atan2Deg(normal[2], normal[0]) - 90.0f);
                M2C_FIELD(actor, f32 *, 0x30) = (f32) (atan2Deg(normal[2], -normal[1]) - 90.0f);
            }
        }
    }
}
