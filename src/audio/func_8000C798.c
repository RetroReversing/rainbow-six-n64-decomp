#include "common_local_source_940597837940.h"

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    s32 fC;
    f32 f10;
} Bank;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg;

extern s32 osAiSetFrequency(u32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void *heapAlloc(s32);
extern void *acquireTexture(s32);
extern void *lookupSampleData(s32);
extern void resetSfxEmitters(void);
extern void initAudioDriver(Cfg *);
extern void setFallbackSoundBank(void *, void *);
extern void setSeqFallbackBank(void *);
extern void requestAudioState(s32);
extern void relocateVoiceBank(void *);
extern s32 getVoiceBankField4(void *);
extern void setCurrentVoiceBank(void *);
extern void setAudioFuncTable(void *);

extern s32 gSoundVoice;
extern s32 gCurrentSoundClip;
extern s32 gSfxMono;
extern u8 D_8007C64C[];
extern s32 D_80089574;
extern s32 D_80089578;
extern s32 D_8008957C;
extern s32 D_80089580;
extern s32 D_80089584;
extern s32 D_80089588;
extern s32 D_8008958C;
extern s32 D_80089590;
extern s32 D_80089594;
extern s32 D_80089598;
extern s32 D_8008959C;
extern s32 D_800895A0;
extern Bank D_800BEFA8[4];
extern s32 gBounceEffectType;
extern s32 D_800C2080;
extern void *D_800C2084;
extern u8 rspDoneQueue[];
extern s32 D_800E93E4;
extern u8 D_800EBD10[];

/* Starts the audio system: sets the 22050 Hz output rate, allocates the sound heap, sets up four sound banks and starts the audio driver. */ void initAudio(void) {
    Cfg audioCfg;
    s32 i;

    osAiSetFrequency(0x5622);
    D_800C2084 = heapAlloc(0x23280);
    D_800BEFA8[0].f0 = lookupSampleData(D_8008957C);
    D_800BEFA8[0].f4 = acquireTexture(D_8008959C);
    D_800BEFA8[0].f8 = acquireTexture(D_8008958C);
    D_800BEFA8[0].f10 = 0.0f;
    D_800BEFA8[1].f0 = lookupSampleData(D_80089578);
    D_800BEFA8[1].f4 = acquireTexture(D_80089598);
    D_800BEFA8[1].f8 = acquireTexture(D_80089588);
    D_800BEFA8[1].f10 = 0.0f;
    D_800BEFA8[2].f0 = lookupSampleData(D_80089574);
    D_800BEFA8[2].f4 = acquireTexture(D_80089594);
    D_800BEFA8[2].f8 = acquireTexture(D_80089584);
    D_800BEFA8[2].f10 = -12.0f;
    D_800BEFA8[3].f0 = lookupSampleData(D_80089580);
    D_800BEFA8[3].f4 = acquireTexture(D_800895A0);
    D_800BEFA8[3].f8 = acquireTexture(D_80089590);
    D_800BEFA8[3].f10 = 0.0f;
    osCreateMesgQueue(rspDoneQueue, D_800EBD10, 1);
    setAudioFuncTable(D_8007C64C);
    audioCfg.f0 = 0;
    audioCfg.f4 = 0x18;
    audioCfg.f8 = 0;
    audioCfg.fC = 0x69;
    audioCfg.f10 = D_800C2084;
    audioCfg.f14 = 0x23280;
    audioCfg.f24 = 0x400;
    audioCfg.f18 = 0;
    audioCfg.f20 = 0;
    audioCfg.f1C = 0;
    audioCfg.f28 = 0x100;
    audioCfg.f2C = 0x5622;
    audioCfg.f30 = 0x1000;
    audioCfg.f34 = 2;
    audioCfg.f38 = 0x20;
    audioCfg.f3C = 0x400;
    initAudioDriver(&audioCfg);
    D_800C2080 = 0x80;
    gBounceEffectType = 0x80;
    D_800E93E4 = 0x80;
    gSoundVoice = 0;
    gCurrentSoundClip = 0;
    gSfxMono = 0;
    for (i = 0; i < 4; i++) {
        setFallbackSoundBank(D_800BEFA8[i].f4, D_800BEFA8[i].f0);
        relocateVoiceBank(D_800BEFA8[i].f8);
    }
    for (i = 0; i < 4; i++) {
        D_800BEFA8[i].fC = getVoiceBankField4(D_800BEFA8[i].f8);
    }
    setCurrentVoiceBank(D_800BEFA8[0].f8);
    setSeqFallbackBank(D_800BEFA8[0].f4);
    resetSfxEmitters();
    requestAudioState(1);
}
