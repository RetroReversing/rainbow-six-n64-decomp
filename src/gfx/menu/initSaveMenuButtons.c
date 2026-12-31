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

M2C_UNK addMenuButton(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK sEventInitOld;
extern M2C_UNK sEventA;
extern M2C_UNK sEventUp;
extern M2C_UNK sEventDown;
extern M2C_UNK sEventLeft;
extern M2C_UNK sEventRight;
extern M2C_UNK gRenderState;
extern M2C_UNK stepChooseList;
extern M2C_UNK updateSaveMenuChoice;
extern M2C_UNK saveMenuLeftPressed;
extern M2C_UNK handleSaveMenuRight;
extern M2C_UNK handleSaveMenuInput;
extern M2C_UNK handlePakSaveResult;

/* Clears the two save-menu counters in the render state, then registers the six save-menu buttons with their event names and handlers. */
void initSaveMenuButtons(void) {
    M2C_FIELD(&gRenderState, s32 *, 0x253E0) = 0;
    M2C_FIELD(&gRenderState, s32 *, 0x253E4) = 0;
    addMenuButton(&sEventInitOld, 0, &handlePakSaveResult);
    addMenuButton(&sEventA, 0, &handleSaveMenuInput);
    addMenuButton(&sEventUp, 0, &stepChooseList);
    addMenuButton(&sEventDown, 0, &updateSaveMenuChoice);
    addMenuButton(&sEventLeft, 0, &saveMenuLeftPressed);
    addMenuButton(&sEventRight, 0, &handleSaveMenuRight);
}
