#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_8002BAD8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BC48 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE428 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB888 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800AD61C in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007D4F8 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80065ECC in DESTRUCT DERBY (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80095F58 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in countVoiceChannels in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

extern s32 gAudioVoiceCount;
extern u8 *gAudioVoices;

/* Counts the audio voices currently playing soundId (+0x44 field); returns 0 for soundId 0. */ /* Counts the voice channels whose +0x44 field equals soundId; returns 0 for soundId 0. */ s32 isSoundActive(s32 soundId) {
    u8 *voice;
    s32 matches;
    s32 idx;

    if (soundId == 0) {
        return 0;
    }
    idx = 0;
    voice = gAudioVoices;
    matches = 0;
    for (; idx < gAudioVoiceCount; idx++) {
        if (*(s32 *)(voice + 68) == soundId) {
            matches++;
        }
        voice += 316;
    }
    return matches;
}

