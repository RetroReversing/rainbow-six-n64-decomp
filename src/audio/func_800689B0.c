#include "common.h"

/* identical to func_8002EA10 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EB00 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067A50 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A680 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80189A00 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alSynNew(s32, M2C_UNK);                /* extern */
M2C_UNK initSynthPoolHeader(M2C_UNK);                     /* extern */
extern s32 gAudioOpen;
extern s32 gAlSynth;

/* Creates the audio synth on the first call only: keeps the synth block, runs the setup step, then initialises the synth with the config. */ void initAudioSynthPools(s32 synth, M2C_UNK config) {
    if (gAudioOpen == 0) {
        gAudioOpen = synth;
        initSynthPoolHeader(config);
        gAlSynth = gAudioOpen;
        alSynNew(gAudioOpen, config);
    }
}
