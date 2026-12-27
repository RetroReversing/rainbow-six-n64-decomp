#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

void *spriteCreate(s32);                           /* extern */
void **slabAlloc(M2C_UNK, M2C_UNK *);           /* extern */
extern M2C_UNK freeSpriteSlot;

/* Creates a sprite and stores its RGBA tint, copied from rgba, in the sprite's color bytes. Returns the slab slot that owns the sprite. */ void **func_80041EF0(s32 spriteId, void *rgba) {
    void **slot;
    void *sprite;

    slot = slabAlloc(4, &freeSpriteSlot);
    sprite = spriteCreate(spriteId);
    *slot = sprite;
    M2C_FIELD(sprite, u8 *, 0x34) = (u8) M2C_FIELD(rgba, u8 *, 0);
    M2C_FIELD(*slot, u8 *, 0x35) = (u8) M2C_FIELD(rgba, u8 *, 1);
    M2C_FIELD(*slot, u8 *, 0x36) = (u8) M2C_FIELD(rgba, u8 *, 2);
    M2C_FIELD(*slot, u8 *, 0x37) = (u8) M2C_FIELD(rgba, u8 *, 3);
    return slot;
}

