#include "common.h"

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

s32 isActorAction(void *, M2C_UNK);
void *getNextGroupActor(void *);
extern M2C_UNK D_800E2FB0;

s32 actorListIdle(s32 arg0) {
    void *var_s0;

    var_s0 = *((void **)((s8 *)&D_800E2FB0 + 0x6440 + (arg0 * 0xD0)));
    while (var_s0 != NULL) {
        if (M2C_FIELD(var_s0, s32 *, 0x74C) != 0 || !(M2C_FIELD(var_s0, s32 *, 0x758) & 1)) {
            var_s0 = getNextGroupActor(var_s0);
        } else if (isActorAction(var_s0, 0x17) != 0) {
            var_s0 = getNextGroupActor(var_s0);
        } else {
            return 0;
        }
    }
    return 1;
}
