#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002F294 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F384 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F0D4 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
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

s32 loadSynFxParams();
s32 synCommandStore();
extern s32 D_80085D50;
extern char D_80085D54[];
extern void *gAlSynth;

s32 func_80069234(s32 arg0) {
    s32 temp_a2;

    if (arg0 >= D_80085D50) {
        return 1;
    }
    loadSynFxParams(*(u32 *)(D_80085D54 + (arg0 * 4)));
    temp_a2 = M2C_FIELD(gAlSynth, s32 *, 0x34);
    synCommandStore(temp_a2 + 0x20, 1, temp_a2);
    return 0;
    return 1;
}

