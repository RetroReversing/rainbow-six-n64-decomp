#include "common_local_source_940597838190.h"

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

M2C_UNK releaseObject(void *, M2C_UNK);             /* extern */
void *heapAlloc();                              /* extern */
M2C_UNK memSet(void *, M2C_UNK, s32);        /* extern */

/* Heap-allocates a zeroed object of the given size, stores its init callback in it, clears its link and runs the callback once; returns NULL when the heap is full. */
void *allocObject(s32 size, M2C_UNK (*initFn)(void *, M2C_UNK)) {
    void *obj;

    obj = heapAlloc();
    if (obj == NULL) {
        return NULL;
    }
    memSet(obj, 0, size);
    M2C_FIELD(obj, M2C_UNK (**)(void *, M2C_UNK), 0x7C) = initFn;
    releaseObject(obj, 0);
    if (initFn != NULL) {
        initFn(obj, 0);
    }
    return obj;
}
