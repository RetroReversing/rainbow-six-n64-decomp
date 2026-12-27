#include "common.h"

/* identical to __scTaskComplete in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086FB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_8006BB00();
s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern char D_8008F378[];
extern char D_8008F37C[];
extern s32 D_80086E7C;

s32 __scTaskComplete(s32 arg0, void *arg1) {

    if (!(M2C_FIELD(arg1, s32 *, 4) & 3)) {
        if (M2C_FIELD(arg1, s32 *, 0x50) == 0) {
            func_8006BB00(D_8008F378, D_8008F37C, 0x178);
        }
        osSendMesg(M2C_FIELD(arg1, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x54), 1);
        if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
            if ((M2C_FIELD(arg1, s32 *, 8) & 0x60) == 0x60) {
                if (D_80086E7C != 0) {
                    osViBlack(0);
                    D_80086E7C = 0;
                }
                osViSwapBuffer(M2C_FIELD(arg1, s32 *, 0xC));
            }
        }
        return 1;
    }
    return 0;
}
