#include "common_local_source_940597839183.h"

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

s32 getSelectionLink(void *); /* matched callee */

typedef struct {
    char pad0[0x25490];
    s32 m25490;
    char pad25494[0x1DC];
    void *m25670;
    void *m25674;
} Rec_func_80051788_D_8008F630;
extern Rec_func_80051788_D_8008F630 gRenderState;
typedef struct {
    char pad0[0x4C];
    void *m4C;
} Rec_func_80051788_temp_s0;
typedef struct {
    char pad0[0x28];
    s32 m28;
} Rec_func_80051788_temp_v0;
typedef struct {
    char pad0[0x28];
    s32 m28;
} Rec_func_80051788_temp_v0_2;

/* Copies a value from each of the two selected HUD links into the current panel's record. */ void syncSelectedPanelFields(void) {
    s32 linkA;
    s32 linkB;
    void *panel;

    panel = M2C_FIELD(M2C_FIELD(*(s32 *)((char *)&gRenderState + 0x25648 + (gRenderState.m25490 * 4)), M2C_UNK **, 0x24), M2C_UNK **, 4);
    linkA = getSelectionLink(gRenderState.m25670);
    if (linkA != 0) {
        M2C_FIELD((((Rec_func_80051788_temp_s0 *) panel)->m4C), s32 *, 0x18) = (s32) (((Rec_func_80051788_temp_v0 *) linkA)->m28);
    }
    linkB = getSelectionLink(gRenderState.m25674);
    if (linkB != 0) {
        M2C_FIELD((((Rec_func_80051788_temp_s0 *) panel)->m4C), s32 *, 0xC) = (s32) (((Rec_func_80051788_temp_v0_2 *) linkB)->m28);
    }
}
