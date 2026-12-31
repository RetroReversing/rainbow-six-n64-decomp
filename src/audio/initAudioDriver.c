#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8002B1FC in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_8019B36C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioDriver in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #184683594999 in project #43; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setAudioLevel(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setFallbackSoundBank(s32, s32);                    /* extern */
M2C_UNK relocateVoiceBank(s32);                         /* extern */
M2C_UNK initAudioEventQueue(s32);                         /* extern */
M2C_UNK resetSeqChannel(s32);                         /* extern */
M2C_UNK setAudioConfigValue(s32);                         /* extern */
M2C_UNK initAudioSynth(void *, s32, M2C_UNK);        /* extern */
M2C_UNK audioHeapInit(s32, s32);                    /* extern */
s32 audioHeapAlloc(s32);                             /* extern */
M2C_UNK getAudioHeapUsed();                            /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, s16 *);       /* extern */
extern s32 osTvType;
extern s32 D_800BB250;
extern s32 *D_800BB254;
extern M2C_UNK *D_800BB258;
extern s32 gAudioVoiceCount;
extern s32 synVoiceBuf;
extern s32 gAudioVoices;
extern s32 gDynVoices;
extern s32 audioUpdateRate;
extern s32 audioFrameUsec;
extern s32 nextBankHandle;
extern s32 gRandState;
extern s32 gSeqDefaultBank;
extern s32 gSeqFallbackBank;
extern s32 D_800BB294;
extern s32 gCurrentVoiceBank;
extern s32 gPendingVoiceBank;
extern s32 D_800BB2A0;
extern s32 gDmaFlags;
extern s32 gAltPiHandle;
extern M2C_UNK gAudioSynth;
extern M2C_UNK updateAudioVoices;

/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */
/* Sets up the audio driver from a config block: heap, voice pools, FX tables, master volume and the synth player. */ void initAudioDriver(void *config) {
    struct {
        s16 f10;
        s16 f12;
        s8 f14;
    } __repair_frame;
    s32 *playerHandle;
    s32 fxTableA;
    s32 fxTableB;
    s32 fxTableC;
    s32 voiceBlock;
    s32 voiceIndex;
    s32 voiceByteOffset;
    s32 synVoiceByteOffset;

    gAltPiHandle = M2C_FIELD(config, const s32 *, 0x40);
    gDmaFlags = M2C_FIELD(config, const s32 *, 0);
    gAudioVoiceCount = M2C_FIELD(config, const s32 *, 4) + 4;
    if (osTvType == 0) {
        audioUpdateRate = 0x32;
    } else {
        audioUpdateRate = 0x3C;
    }
    audioFrameUsec = 0xF4240 / (s32) audioUpdateRate;
    audioHeapInit(M2C_FIELD(config, const s32 *, 0x10), M2C_FIELD(config, const s32 *, 0x14));
    setAudioConfigValue(M2C_FIELD(config, const s32 *, 8));
    synVoiceBuf = audioHeapAlloc((gAudioVoiceCount - 4) * 0x1C);
    voiceBlock = audioHeapAlloc(gAudioVoiceCount * 0x13C);
    gAudioVoices = voiceBlock;
    gDynVoices = voiceBlock + 0x4F0;
    initAudioEventQueue(M2C_FIELD(config, const s32 *, 0x24));
    fxTableA = M2C_FIELD(config, const s32 *, 0x18);
    gSeqDefaultBank = 0;
    gSeqFallbackBank = 0;
    if (fxTableA != 0) {
        fxTableB = M2C_FIELD(config, const s32 *, 0x1C);
        if (fxTableB != 0) {
            setFallbackSoundBank(fxTableA, fxTableB);
        }
    }
    fxTableC = M2C_FIELD(config, const s32 *, 0x20);
    gPendingVoiceBank = 0;
    gCurrentVoiceBank = 0;
    if (fxTableC != 0) {
        relocateVoiceBank(fxTableC);
    }
    D_800BB2A0 = 0;
    D_800BB294 = 2;
    initAudioSynth(config, audioUpdateRate, 2);
    setAudioLevel(3, 0x7FFF);
    nextBankHandle = 1;
    gRandState = 0x12345678;
    playerHandle = &D_800BB250;
    (*playerHandle) = 0;
    D_800BB258 = &updateAudioVoices;
    D_800BB254 = playerHandle;
    voiceIndex = 0;
    alSynAddPlayer(&gAudioSynth, playerHandle);
    if (voiceIndex < gAudioVoiceCount) {
        synVoiceByteOffset = -0x70;
        voiceByteOffset = 0;
        do {
            M2C_FIELD((voiceByteOffset + gAudioVoices), s8 *, 0xC9) = 0;
            resetSeqChannel(gAudioVoices + voiceByteOffset);
            __repair_frame.f14 = 0;
            __repair_frame.f10 = (s16) M2C_FIELD(config, const s32 *, 0xC);
            __repair_frame.f12 = 0;
            if (voiceIndex >= 4) {
                alSynAllocVoice(&gAudioSynth, synVoiceBuf + synVoiceByteOffset, &__repair_frame);
            }
            synVoiceByteOffset += 0x1C;
            voiceIndex += 1;
            voiceByteOffset += 0x13C;
        } while (voiceIndex < gAudioVoiceCount);
    }
    getAudioHeapUsed();
}
