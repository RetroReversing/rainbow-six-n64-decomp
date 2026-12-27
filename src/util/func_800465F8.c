#include "common_local_source_940597838996.h"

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
M2C_UNK strlen();                                   /* extern */
extern void *gMenuEntryLists;
extern void *gScopedNameList;

/* Looks up a named entry: the global list is searched by name, then the scoped list by name and key.
 * Returns the entry's value field, or 0 if nothing matches. */
s32 lookupScopedValue(s32 name, s32 key) {
    void *node;
    void *scopedNode;
    void *entry;

    ((s32 (*)())strlen)();
    node = gMenuEntryLists;
    if (node != NULL) {
loop_1:
        entry = M2C_FIELD(node, M2C_UNK **, 0);
        if (strCompare(entry, name) != 0) {
            node = M2C_FIELD(node, M2C_UNK **, 4);
            if (node == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
        goto block_6;
    }
block_3:
    scopedNode = gScopedNameList;
    if (scopedNode != NULL) {
loop_4:
        entry = M2C_FIELD(scopedNode, M2C_UNK **, 0);
        if ((strCompare(entry, name) == 0) && (M2C_FIELD(entry, s32 *, 0x20) == key)) {
block_6:
            return M2C_FIELD(entry, s32 *, 0x24);
        }
        scopedNode = M2C_FIELD(scopedNode, M2C_UNK **, 4);
        if (scopedNode == NULL) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_4;
    }
    return 0;
}
