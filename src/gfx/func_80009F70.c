#include "common_local_source_940597837898.h"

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

void vec3fCopy();
void *allocEffect();
f32 atan2Deg(f32, f32);                        /* extern */
extern s32 updateScanLine;
extern s32 drawScanLine;

/* Creates a scan line effect running from start to end, wired to updateScanLine and drawScanLine. */ void spawnScanLine(void *start, void *end) {
    void *line;

    line = allocEffect(3);
    if (line != NULL) {
        M2C_FIELD(line, s32 **, 4) = &updateScanLine;
        M2C_FIELD(line, s32 **, 8) = &drawScanLine;
        M2C_FIELD(line, s16 *, 0) = -1;
        M2C_FIELD(line, u8 *, 0x14) = 0x80;
        M2C_FIELD(line, u8 *, 0x15) = 0x80;
        M2C_FIELD(line, u8 *, 0x16) = 0x80;
        M2C_FIELD(line, u8 *, 0x17) = 0xFF;
        M2C_FIELD(line, s32 *, 0x48) = 0;
        M2C_FIELD(line, s32 *, 0x3C) = 0;
        M2C_FIELD(line, s32 *, 0x40) = 0;
        M2C_FIELD(line, f32 *, 0x44) = atan2Deg(M2C_FIELD(end, f32 *, 4) - M2C_FIELD(start, f32 *, 4), M2C_FIELD(end, f32 *, 0) - M2C_FIELD(start, f32 *, 0));
        vec3fCopy(line + 0x18, start);
        vec3fCopy(line + 0x24, start);
        vec3fCopy(line + 0x30, end);
    }
}
