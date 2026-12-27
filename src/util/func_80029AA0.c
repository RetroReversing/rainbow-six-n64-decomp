#include "common.h"

/* identical to func_801E294C_code_801E294C in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to resetReplayState in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to resetDialogueState in A Bug's Life (matched), with its names changed by decompdecomp */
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

extern s32 replayActive;
extern s32 gReplay;
extern s32 D_800CCECC;

/* Clears the replay flags (replayActive, gReplay and D_800CCECC). */ /* Clears the replay flags (replayActive, gReplay and D_800CCECC) before a replay starts or stops. */ /* Clears the dialogue request and active-dialogue state, and the flag at replayActive. */ void resetReplayState(void) {
    replayActive = 0;
    D_800CCECC = 0;
    gReplay = 0;
}
