#include "common.h"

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
extern s32 gSynFxParamCount;
extern char gSynFxParamTable[];
extern void *gAlSynth;

/* Starts synth effect fxIndex: loads its parameter block into the aux bus, then stores the bus pointer. Returns 1 if fxIndex is out of range. */ s32 startSynFx(s32 fxIndex) {
    s32 auxBus;

    if (fxIndex >= gSynFxParamCount) {
        return 1;
    }
    loadSynFxParams(*(u32 *)(gSynFxParamTable + (fxIndex * 4)));
    auxBus = M2C_FIELD(gAlSynth, s32 *, 0x34);
    synCommandStore(auxBus + 0x20, 1, auxBus);
    return 0;
    return 1;
}
