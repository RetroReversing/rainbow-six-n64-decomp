#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80087400 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 startSeqOnVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gSeqDefaultBank;
extern void *gCurrentVoiceBank;
extern void *gPendingVoiceBank;

/* Starts a sequence using the pending voice bank, or the current one if none is pending. The default bank is set from the chosen bank for the duration of the start, then cleared. */ s32 startSeqWithVoiceBank(s32 seqId) {
    s32 voice;
    void *bank;

    bank = gPendingVoiceBank;
    if (bank == NULL) {
        bank = gCurrentVoiceBank;
        if (bank == NULL) {
            gSeqDefaultBank = 0;
            return 0;
        }
        goto block_4;
    }
    gPendingVoiceBank = NULL;
block_4:
    if (gSeqDefaultBank == 0) {
        gSeqDefaultBank = M2C_FIELD(bank, s32 *, 0x10);
    }
    voice = startSeqOnVoice(bank, seqId, 0x80, 0x80, -1);
    gSeqDefaultBank = 0;
    return voice;
}

