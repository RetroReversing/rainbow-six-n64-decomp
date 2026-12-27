#include "common.h"

/* identical to drawTransformedObj (matched), with its names changed by decompdecomp */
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
typedef struct { u32 w0; u32 w1; } __repair_cmd;
extern __repair_cmd *gGfxPtr;
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * allocMatrix(void); /* matched callee */
M2C_UNK clearCachedRenderRefs();                            /* extern */
M2C_UNK buildEulerMatrix(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK setMatrixTranslation(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK floatMtxToFixed(M2C_UNK *, void *);           /* extern */
M2C_UNK drawObjIfVisible(M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80080978;
extern M2C_UNK gWorld;

/* Builds a rotation-plus-translation matrix from obj's transform fields, converts it to fixed point, pushes it as a G_MTX command, then draws the shared object at D_80080978. */ void drawObjWithTransform(void *obj) {
    s32 mtx[0x10];
    void *fixedMtx;

    clearCachedRenderRefs();
    buildEulerMatrix(mtx, M2C_FIELD(obj, s32 *, 0x2C), M2C_FIELD(obj, s32 *, 0x30), M2C_FIELD(obj, s32 *, 0x34));
    setMatrixTranslation(mtx, M2C_FIELD(obj, s32 *, 0x20), M2C_FIELD(obj, s32 *, 0x24), M2C_FIELD(obj, s32 *, 0x28));
    fixedMtx = allocMatrix();
    floatMtxToFixed(mtx, fixedMtx);
    { __repair_cmd *_g = gGfxPtr++; _g->w0 = 0xDA380003; _g->w1 = (u32) ((s32) (fixedMtx - 0x80000000)); }
    drawObjIfVisible(&D_80080978, 0);
    return;
}
