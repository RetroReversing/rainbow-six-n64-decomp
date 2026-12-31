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

s32 heapAlloc(s32);                             /* extern */
M2C_UNK memSet(s32, M2C_UNK, s32);           /* extern */
M2C_UNK freeLevelEntryTable();                            /* extern */
extern void *gCurLevel;
extern s32 levelEntryTable;

typedef struct {
    char pad0[0x48];
    s32 entryCount;
} LevelInfo;

/* Rebuilds the level's entry table: frees the old one, then allocates and zeroes one
   0x20-byte record per level entry. */
void allocLevelEntryTable(void) {
    s32 table;

    if ((((LevelInfo *) gCurLevel)->entryCount) != 0) {
        if (levelEntryTable != 0) {
            freeLevelEntryTable();
        }
        table = heapAlloc((((LevelInfo *) gCurLevel)->entryCount) << 5);
        levelEntryTable = table;
        memSet(table, 0, (((LevelInfo *) gCurLevel)->entryCount) << 5);
    }
}

