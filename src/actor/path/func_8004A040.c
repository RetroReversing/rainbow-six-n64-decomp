#include "common_local_source_940597839066.h"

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

void setTextPos(f32, f32); /* matched callee */
M2C_UNK setFont(s32);                         /* extern */
M2C_UNK drawText(M2C_UNK *);                   /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s16, s16, f64, f64, f64, f64); /* extern */
extern s32 D_80084870;
extern void *D_80084B90;
extern void *D_80084B94;
extern M2C_UNK D_8008CAD0;
extern f64 D_8008CB08;
extern f64 D_8008CB10;
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

/* Draws the path-editing debug overlay (last added room and point, plus a few position values) at a fixed text position, when both pending nodes are set. */ void drawPathDebugText(void) {
    u8 text[0x100];

    setFont(D_80084870);
    setTextPos((f32) ((f64) M2C_FIELD(&gRenderState, s32 *, 0x518EC) / D_8008CB08), (f32) ((f64) M2C_FIELD(&gWorld, s32 *, 0x306C) / D_8008CB10));
    if ((D_80084B90 != NULL) && (D_80084B94 != NULL)) {
        sprintf(text, &D_8008CAD0, M2C_FIELD(D_80084B90, s16 *, 2), M2C_FIELD(D_80084B94, s16 *, 2), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F30), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F34), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F3C), (f64) M2C_FIELD(&gRenderState, f32 *, 0x24F40));
        drawText(text);
    }
}
