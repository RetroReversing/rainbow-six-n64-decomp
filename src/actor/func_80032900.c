#include "common_local_source_940597838620.h"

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

void *getNextGroupMember(void *);                        /* extern */
M2C_UNK beginActorMove(void *, M2C_UNK);             /* extern */
extern M2C_UNK gWorld;

/* Walks the group member list at gWorld+0x6440 and starts a move for each member whose flag at +0x758 bit 0 is set. */ void startFlaggedGroupMoves(void) {
    void *member;

    member = M2C_FIELD(&gWorld, M2C_UNK **, 0x6440);
    if (member != NULL) {
        do {
            if (M2C_FIELD(member, s32 *, 0x758) & 1) {
                beginActorMove(member, 0);
            }
            member = getNextGroupMember(member);
        } while (member != NULL);
    }
}
