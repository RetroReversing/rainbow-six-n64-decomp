#include "common.h"

/* identical to func_8026E450 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_8020BFC0_code_80200AE0 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_80072B10 in Stunt Racer 64 (matched), with its names changed by decompdecomp */
/* identical to func_80024CEC in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_80045940 in OFFROAD (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8020BFC0 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern s32 gActiveCheats;
extern s32 gPendingActionFlags;
extern s32 D_80083ED8;
extern s32 doneActionFlags;

/* Clears the pending action flags, active cheats, done action flags and D_80083ED8 for a new scene. */ void resetSceneStats(void) {
    gPendingActionFlags = 0;
    gActiveCheats = 0;
    doneActionFlags = 0;
    D_80083ED8 = 0;
}
