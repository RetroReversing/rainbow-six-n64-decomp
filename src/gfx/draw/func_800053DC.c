#include "common_local_source_940597837838.h"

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

M2C_UNK drawWithObjMaterial(s32, M2C_UNK);                /* extern */
extern M2C_UNK gRenderState;

/* Draws one render slot: sets the slot's material, then calls each node's draw callback along the slot's linked list. */
void drawRenderSlot(s32 slot) {
    M2C_UNK (*callback)(void *);
    s32 slotOffset;
    void *node;

    slotOffset = slot * 8;
    node = *((M2C_UNK *)((s8 *)&gRenderState + 0x3503C + slotOffset));
    if (node != NULL) {
        drawWithObjMaterial(*((M2C_UNK *)((s8 *)&gRenderState + 0x35038 + slotOffset)), 0);
        do {
            callback = M2C_FIELD(node, M2C_UNK (**)(void *), 8);
            if (callback != NULL) {
                callback(node);
            }
            node = M2C_FIELD(node, M2C_UNK **, 0x10);
        } while (node != NULL);
    }
}
