#include "common_local_source_940597837880.h"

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

M2C_UNK drawTexEntryQuad(s32, void *, f32 *, void *, s32); /* extern */

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    s32 texEntry;
    f32 scale;
    u8 tint[4];
    Vec3f pos;
} TexEntryObj;

/* Draws an object's texture entry as a quad at its position. The object's
 * scale is passed as a uniform 3-component scale vector. */
void drawTexEntryObj(TexEntryObj *obj) {
    f32 scale[3];

    scale[0] = obj->scale;
    scale[1] = obj->scale;
    scale[2] = obj->scale;
    drawTexEntryQuad(obj->texEntry, &obj->pos, scale, obj->tint, 0);
}
