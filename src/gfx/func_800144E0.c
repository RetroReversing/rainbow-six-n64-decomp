#include "common_local_source_940597838104.h"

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
extern int gFrameBufferStride;
extern int gFrameBufferCount;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char gRenderState[];

/* Zeroes the frame buffer at gRenderState+0x3D824, gFrameBufferStride * gFrameBufferCount bytes, if one is set. */ void clearFrameBuffer(void) {
    u8 __repair_frame[8];
    char *pixel;
    s32 i;
    u32 wordCount;

    pixel = M2C_FIELD(gRenderState, s32 **, 0x3D824);
    if (pixel != NULL) {
        wordCount = (u32) (gFrameBufferStride * gFrameBufferCount) >> 2;
        i = 0;
        if (wordCount != 0) {
            __repair_rows: {
                *(s32 *)pixel = 0;
                i += 1;
                pixel += 4;
            }
if (i < (s32) wordCount) goto __repair_rows;
        }
    }
}
