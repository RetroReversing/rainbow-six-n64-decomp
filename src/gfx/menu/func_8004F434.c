#include "common_local_source_940597839156.h"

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

M2C_UNK sendObjEvent(s32, M2C_UNK);                /* extern */
M2C_UNK objSetActiveChild(s32, s32);                    /* extern */
M2C_UNK objRemoveChild(s32, s32);                    /* extern */
s32 findChildById(s32, s16);                        /* extern */
s32 findNamedObj(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 gActiveControllerCount;
extern M2C_UNK D_8008DF14;
extern M2C_UNK D_8008DF20;
extern M2C_UNK gRenderState;

/* Options menu init: defaults the player-count selection to 1, drops the second player entry when fewer than two controllers are active, and re-activates the saved choices in the players and difficulty lists. */
void initOptionsMenu(void) {
    s32 playersObj;
    s32 diffObj;
    s32 playerChild;
    s32 diffChild;

    playersObj = findNamedObj(&D_8008DF14, 0x10);
    diffObj = findNamedObj(&D_8008DF20, 0x10);
    M2C_FIELD(&gRenderState, s16 *, 0x328E4) = 1;
    if (gActiveControllerCount < 2) {
        objRemoveChild(playersObj, findChildById(playersObj, 2));
    }
    playerChild = findChildById(playersObj, M2C_FIELD(&gRenderState, s16 *, 0x328E4));
    if (playerChild != 0) {
        objSetActiveChild(playersObj, playerChild);
        sendObjEvent(playerChild, 1);
    }
    diffChild = findChildById(diffObj, M2C_FIELD(&gRenderState, s16 *, 0x328E2));
    if (diffChild != 0) {
        objSetActiveChild(diffObj, diffChild);
        sendObjEvent(diffChild, 1);
    }
}
