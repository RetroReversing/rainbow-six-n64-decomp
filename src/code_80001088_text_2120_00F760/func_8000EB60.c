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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK schedAddClient(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK schedRemoveClient(void *, M2C_UNK *);           /* extern */
extern u8 gRenderState[];

void func_8000EB60(void) {
    char sp10[0x8];
    s32 sp18;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = (char *)gRenderState + 0x2FA10;
    temp_s1 = temp_s0 + 0x11C;
    sp18 = 0;
    schedAddClient(temp_s0, sp10, temp_s1);
    do {
        osRecvMesg(temp_s1, &sp18, 1);
    } while (sp18 != ((char *)gRenderState + 0x2FA10));
    schedRemoveClient(temp_s1 - 0x11C, sp10);
}

