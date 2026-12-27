#include "common_local_source_940597837836.h"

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

/* Effect node: next pointer at 0x10, scale at 0x18, parameters at 0x2C. */
typedef struct {
    u8 pad0[2];
    s16 field02;
    s32 field04;
    s32 field08;
    s32 field0C;
    void *next;
    u8 pad14[4];
    f32 scale;
    u8 pad1C[0x10];
    s32 params[6];
} EffectNode;

void *popFreeEffectNode();                              /* extern */
extern char gRenderState[];

/* Takes a free effect node and pushes it onto the active list for kind (list heads are
 * 8 bytes apart at +0x3503C). Zeroes its fields and sets its scale to 1.0. Returns NULL
 * if no node is free. */
EffectNode *allocEffect(s32 kind) {
    EffectNode *node;
    s32 headOffset;

    node = popFreeEffectNode();
    if (node != NULL) {
        headOffset = kind * 8;
        node->next = *(void **)(gRenderState + 0x3503C + headOffset);
        *(EffectNode **)(gRenderState + 0x3503C + headOffset) = node;
        node->field02 = 0;
        node->field04 = 0;
        node->field08 = 0;
        node->field0C = 0;
        node->params[0] = 0;
        node->params[1] = 0;
        node->params[2] = 0;
        node->params[3] = 0;
        node->params[4] = 0;
        node->params[5] = 0;
        node->scale = 1.0f;
    }
    return node;
}
