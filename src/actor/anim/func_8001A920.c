#include "common.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Returns the 16-bit flags at offset 2 of an anim record, or 0 when the record is NULL. */ s32 animGetFlags(void *anim) {
    s32 flags;

    flags = 0;
    if (anim != NULL) {
        flags = M2C_FIELD(anim, s16 *, 2);
    }
    return flags;
}
