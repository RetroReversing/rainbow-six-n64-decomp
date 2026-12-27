#include "common_local_source_940597838493.h"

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

void scrollTexCoordsU(void *, s16 *, s16); /* matched callee */
void scrollTexCoords(void *, s16 *, s16); /* matched callee */
void *getTexTable(s32);                           /* extern */

typedef struct {
    char pad0[0x3502C];
    void *m3502C;
} Rec_func_8002A610_D_8008F630;
extern Rec_func_8002A610_D_8008F630 gRenderState;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_8002A610_temp_v1_6;

/* Per frame, scrolls each of six texture layers' UVs when its enable flag (bit 0) is set, and zeroes the offset otherwise. */ void updateTexScrolls(void) {
    void *layer0;
    void *layer1;
    void *layer2;
    void *layer3;
    void *layer4;
    void *layer5;

    layer0 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x80);
    if ((((Rec_func_8002A610_temp_v1 *) layer0)->m4) & 1) {
        scrollTexCoords(getTexTable((((Rec_func_8002A610_temp_v1 *) layer0)->mC) + 0x200000), gRenderState.m3502C + 0x318, 1);
    } else {
        M2C_FIELD(gRenderState.m3502C, s16 *, 0x318) = 0;
    }
    layer1 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x104);
    if ((((Rec_func_8002A610_temp_v1_2 *) layer1)->m4) & 1) {
        scrollTexCoords(getTexTable((((Rec_func_8002A610_temp_v1_2 *) layer1)->mC) + 0x200000), gRenderState.m3502C + 0x31A, 1);
    } else {
        M2C_FIELD(gRenderState.m3502C, s16 *, 0x31A) = 0;
    }
    layer2 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x188);
    if ((((Rec_func_8002A610_temp_v1_3 *) layer2)->m4) & 1) {
        scrollTexCoords(getTexTable((((Rec_func_8002A610_temp_v1_3 *) layer2)->mC) + 0x200000), gRenderState.m3502C + 0x31C, -0x64);
    } else {
        M2C_FIELD(gRenderState.m3502C, s16 *, 0x31C) = 0;
    }
    layer3 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x20C);
    if ((((Rec_func_8002A610_temp_v1_4 *) layer3)->m4) & 1) {
        scrollTexCoords(getTexTable((((Rec_func_8002A610_temp_v1_4 *) layer3)->mC) + 0x200000), gRenderState.m3502C + 0x31E, -0x64);
    } else {
        M2C_FIELD(gRenderState.m3502C, s16 *, 0x31E) = 0;
    }
    layer4 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x290);
    if ((((Rec_func_8002A610_temp_v1_5 *) layer4)->m4) & 1) {
        scrollTexCoordsU(getTexTable((((Rec_func_8002A610_temp_v1_5 *) layer4)->mC) + 0x200000), gRenderState.m3502C + 0x320, 0x100);
    } else {
        M2C_FIELD(gRenderState.m3502C, s16 *, 0x320) = 0;
    }
    layer5 = M2C_FIELD(gRenderState.m3502C, M2C_UNK **, 0x314);
    if ((((Rec_func_8002A610_temp_v1_6 *) layer5)->m4) & 1) {
        scrollTexCoordsU(getTexTable((((Rec_func_8002A610_temp_v1_6 *) layer5)->mC) + 0x200000), gRenderState.m3502C + 0x322, 0x100);
        return;
    }
    M2C_FIELD(gRenderState.m3502C, s16 *, 0x322) = 0;
}
