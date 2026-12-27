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

typedef struct LayoutNode {
    u8 pad00[0x24];
    struct LayoutNode *firstChild;  /* 0x24: first node in the parent's child list */
    u8 pad28[0xA];
    u8 dirty;                       /* 0x32: nonzero forces a relayout */
    u8 pad33[0x4];
    struct LayoutNode *prev;        /* 0x38 */
    struct LayoutNode *next;        /* 0x3C */
} LayoutNode;

s32 layoutWidgetChain();

/* Swaps node with its next sibling in the parent's child list, then relays out the parent. */
void func_80044320(LayoutNode *parent, LayoutNode *node) {
    LayoutNode *nextNode;
    LayoutNode *afterNext;
    LayoutNode *first;

    nextNode = node->next;
    if (parent->dirty != 0 || parent->firstChild != nextNode) {
        nextNode->prev = node->prev;
        node->prev->next = node->next;
        afterNext = node->next->next;
        node->next = afterNext;
        afterNext->prev = node;
        nextNode->next = node;
        node->prev = nextNode;
        first = parent->firstChild;
        if (first == nextNode) {
            parent->firstChild = node;
        } else if (first == node) {
            parent->firstChild = nextNode;
        }
        layoutWidgetChain(parent, node, nextNode);
    }
}
