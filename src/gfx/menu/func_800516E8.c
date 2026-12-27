#include "common_local_source_940597839182.h"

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

void objSetActiveChild(void *, s32); /* matched callee */
s32 findChildById(void *, s32);                     /* extern */

typedef struct {
    char pad0[0x25490];
    s32 m25490;
    char pad25494[0x1DC];
    void *m25670;
    void *m25674;
} Rec_func_800516E8_D_8008F630;
extern Rec_func_800516E8_D_8008F630 gRenderState;
typedef struct {
    char pad0[0x4C];
    void *m4C;
} Rec_func_800516E8_temp_s0;

/* Makes the child of the selected HUD entry that matches its stored ids active in each of the two HUD panel lists. */ void activateSelectedHudChildren(void) {
    s32 childA;
    s32 childB;
    void *selectedEntry;

    selectedEntry = M2C_FIELD(M2C_FIELD(*(s32 *)((char *)&gRenderState + 0x25648 + (gRenderState.m25490 * 4)), M2C_UNK **, 0x24), M2C_UNK **, 4);
    childA = findChildById(gRenderState.m25670, M2C_FIELD((((Rec_func_800516E8_temp_s0 *) selectedEntry)->m4C), s32 *, 0x18));
    if (childA != 0) {
        objSetActiveChild(gRenderState.m25670, childA);
    }
    childB = findChildById(gRenderState.m25674, M2C_FIELD((((Rec_func_800516E8_temp_s0 *) selectedEntry)->m4C), s32 *, 0xC));
    if (childB != 0) {
        objSetActiveChild(gRenderState.m25674, childB);
    }
}
