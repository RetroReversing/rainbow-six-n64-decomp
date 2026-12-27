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

M2C_UNK nodeListRemove(s32 **, s32);                 /* extern */
M2C_UNK nodeListPushFront(s32 **, s32);                 /* extern */

/* Appends copies of the nodes of listA and listB to *dest, with listA first if aFirst is set (else listB first); returns how many nodes were added. */ s32 concatNodeLists(s32 **dest, void *listA, void *listB, s32 aFirst) {
    s32 *tempList;
    s32 count;
    s32 result;
    void *node;

    count = 0;
    if (!(aFirst & 0xFF)) {
        node = listB;
        tempList = NULL;
        if (node != NULL) {
            do {
                nodeListPushFront(&tempList, M2C_FIELD(node, s32 *, 0));
                node = M2C_FIELD(node, M2C_UNK **, 4);
            } while (node != NULL);
        }
        if (tempList != NULL) {
            do {
                nodeListPushFront(dest, *tempList);
                nodeListRemove(&tempList, *tempList);
                count += 1;
            } while (tempList != NULL);
        }
        node = listA;
        result = count;
        if (node != NULL) {
            do {
                nodeListPushFront(dest, M2C_FIELD(node, s32 *, 0));
                node = M2C_FIELD(node, M2C_UNK **, 4);
                count += 1;
            } while (node != NULL);
            return count;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return result;
    }
    node = listA;
    tempList = NULL;
    if (node != NULL) {
        do {
            nodeListPushFront(&tempList, M2C_FIELD(node, s32 *, 0));
            node = M2C_FIELD(node, M2C_UNK **, 4);
        } while (node != NULL);
    }
    if (tempList != NULL) {
        do {
            nodeListPushFront(dest, *tempList);
            nodeListRemove(&tempList, *tempList);
            count += 1;
        } while (tempList != NULL);
    }
    node = listB;
    result = count;
    if (node != NULL) {
        do {
            nodeListPushFront(dest, M2C_FIELD(node, s32 *, 0));
            node = M2C_FIELD(node, M2C_UNK **, 4);
            count += 1;
        } while (node != NULL);
        result = count;
    }
    return result;
}
