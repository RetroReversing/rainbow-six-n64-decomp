#include "common_local_source_940597838950.h"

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

s32 spawnTask(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
void *slabAlloc(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern void *gMenuScroll;
extern s32 gMenuScrollTask;
extern M2C_UNK D_8008C598;
extern M2C_UNK D_8008C59C;
extern M2C_UNK runMenuScrollTask;
extern M2C_UNK destroyMenuScroll;

/* Allocates a menu scroll state for owner (asserts it has a valid list and a nonzero step), stores it in gMenuScroll and starts its update task. */ void *createMenuScroll(void *owner, s32 itemCount, f32 step, s32 flags) {
    void *scroll;

    scroll = slabAlloc(0x28, &destroyMenuScroll);
    if (gMenuScroll != NULL) {
        osAssertFail(&D_8008C598, &D_8008C59C, 0xA6);
    }
    if (*M2C_FIELD(owner, s32 **, 0xC) == 0) {
        osAssertFail(&D_8008C598, &D_8008C59C, 0xA7);
    }
    if (step == 0.0f) {
        osAssertFail(&D_8008C598, &D_8008C59C, 0xA8);
    }
    M2C_FIELD(scroll, s8 *, 0) = 1;
    M2C_FIELD(scroll, M2C_UNK **, 4) = owner;
    M2C_FIELD(scroll, s32 *, 8) = itemCount;
    M2C_FIELD(scroll, f32 *, 0xC) = step;
    M2C_FIELD(scroll, s32 *, 0x10) = flags;
    M2C_FIELD(scroll, s32 *, 0x14) = 0;
    M2C_FIELD(scroll, s32 *, 0x18) = 0;
    M2C_FIELD(scroll, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(scroll, s32 *, 0x20) = 0;
    M2C_FIELD(scroll, s32 *, 0x24) = 0;
    gMenuScroll = scroll;
    gMenuScrollTask = spawnTask(0x202, 0x5000, &runMenuScrollTask, 0, 0x100);
    return scroll;
}
