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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *gSynFxParamTable;

/* Returns the largest first-word size across the NULL-terminated gSynFxParamTable entries. */
s32 getMaxSynFxSize(void) {
    void **table;
    s32 entrySize;
    s32 maxSize;
    void **entry;

    maxSize = 0;
    table = &gSynFxParamTable;
    if ((*table) != NULL) {
        entry = table;
        do {
            entrySize = M2C_FIELD(*entry, s32 *, 0);
            if (maxSize < entrySize) {
                maxSize = entrySize;
            }
            entry += 1;
        } while (*entry != NULL);
    }
    return maxSize;
}
