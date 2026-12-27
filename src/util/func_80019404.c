#include "common_local_source_940597838181.h"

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

M2C_UNK func_8001D904(void *);         /* extern */
extern M2C_UNK gRenderState;

typedef struct {
    char pad0[0x70];
    s32 m70;
    s32 m74;
    s32 m78;
    char pad7C[0x10];
    s32 m8C;
    s32 m90;
} Rec_func_80019404_arg1;

/* Arms a task record: stores value at +0x90, sets its active flag, stores target at +0x74 and resets the current counter at +0x70 from +0x8C. If the task is the current one in gRenderState, notifies func_8001D904. */ void armTaskRecord(s32 value, void *task, s32 target) {
    (((Rec_func_80019404_arg1 *) task)->m90) = value;
    (((Rec_func_80019404_arg1 *) task)->m78) = 1;
    (((Rec_func_80019404_arg1 *) task)->m74) = target;
    (((Rec_func_80019404_arg1 *) task)->m70) = (s32) (((Rec_func_80019404_arg1 *) task)->m8C);
    if (task == M2C_FIELD(&gRenderState, s32 *, 0x30110)) {
        func_8001D904(task);
    }
}
