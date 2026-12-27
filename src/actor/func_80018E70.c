#include "common.h"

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

extern M2C_UNK gRenderState;

/* Walks the task list in gRenderState and returns how many tasks have the given id. */ s32 countTasksById(s32 taskId) {
    s32 id;
    s32 count;
    void *node;

    node = M2C_FIELD(M2C_FIELD(&gRenderState, M2C_UNK **, 0x30110), M2C_UNK **, 0x98);
    count = 0;
    if (node != M2C_FIELD(&gRenderState, M2C_UNK **, 0x30110)) {
        do {
            id = M2C_FIELD(node, s32 *, 0x90);
            node = M2C_FIELD(node, M2C_UNK **, 0x98);
            count += id == taskId;
        } while (node != M2C_FIELD(&gRenderState, M2C_UNK **, 0x30110));
    }
    return count;
}
