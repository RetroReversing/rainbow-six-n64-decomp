#include "common_local_source_940597838994.h"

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

s32 strCompare(void *, s32);                     /* extern */
M2C_UNK strlen(s32);                                /* extern */
extern void *gMenuEntryLists;

/* Searches the 19 name buckets in gMenuEntryLists for name; on a match stores the entry's first value in outValue and returns its second value, otherwise returns 0. */ s32 findGlobalName(s32 name, s32 *outValue) {
    s32 bucketIndex;
    void **bucket;
    void *entry;
    void *link;

    bucketIndex = 0;
    bucket = &gMenuEntryLists;
loop_1:
    link = *bucket;
    strlen(name);
    if (link != NULL) {
loop_2:
        entry = M2C_FIELD(link, M2C_UNK **, 0);
        if (strCompare(entry, name) == 0) {
            *outValue = M2C_FIELD(entry, s32 *, 0x20);
            return M2C_FIELD(entry, s32 *, 0x24);
        }
        link = M2C_FIELD(link, M2C_UNK **, 4);
        if (link == NULL) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    bucketIndex += 1;
    bucket += 1;
    if (bucketIndex >= 0x13) {
        return 0;
    }
    goto loop_1;
}
