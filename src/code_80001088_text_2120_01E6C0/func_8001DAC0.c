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

extern int heapBytesFree;
void *blockPoolAlloc();
s32 mergeFreeBlocks();
extern char gRenderState[];

typedef struct {
    char pad0[0x35080];
    void *m35080;
} Rec_func_8001DAC0_D_8008F630;
typedef struct {
    s32 m0;
    s32 m4;
    void *m8;
} Rec_func_8001DAC0_temp_v0;

void func_8001DAC0(s32 arg0, s32 arg1) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = blockPoolAlloc();
    if (temp_v0 != NULL) {
        temp_v1 = (((Rec_func_8001DAC0_D_8008F630 *) gRenderState)->m35080);
        (((Rec_func_8001DAC0_temp_v0 *) temp_v0)->m0) = arg0;
        (((Rec_func_8001DAC0_temp_v0 *) temp_v0)->m4) = arg1;
        (((Rec_func_8001DAC0_D_8008F630 *) gRenderState)->m35080) = temp_v0;
        (((Rec_func_8001DAC0_temp_v0 *) temp_v0)->m8) = temp_v1;
        heapBytesFree = (s32) (heapBytesFree + arg1);
        mergeFreeBlocks(temp_v0);
    }
}

