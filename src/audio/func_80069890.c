#include "common.h"

/* identical to func_8019FAB0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018A9A0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8008B470 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80068930 in Gex 3 Deep Cover Gec (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80099C30 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initAudioDriver in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Cfg908D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg908D0;
typedef struct A908D0 {
    s32 a;
    s32 b;
    s32 c;
} A908D0;
typedef struct B908D0 {
    s32 a;
    s32 b;
    s32 c;
    s8 d;
    s32 e;
    s32 f;
} B908D0;
typedef struct C908D0 {
    s32 p;
    s32 q;
} C908D0;

s32 initAudioSynthPools(void *, A908D0 *);
s32 initDmaPool(s32, s32);
s32 computeAudioBufferSizes(s32, s32, s32, s32);
s32 audioHeapAlloc(s32);
s32 getAudioHeapBase(void);
s32 osAiSetFrequency(s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void audioThreadMain(void *);
extern char gAudioThread[];
extern s32 gAudioThreadStack;
extern C908D0 *gAudFrameBufs;
extern s32 gAudCmdList;
extern char gAudioSynth[];

/* Sets up the audio synth from its config: allocates the synth pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ /* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ void initAudioSynth(Cfg908D0 *cfg, s32 arg1, s8 arg2) {
    A908D0 a;
    B908D0 b;
    s32 bufWords;
    u32 i;

    a.a = a.b = cfg->f4;
    a.c = cfg->f28;
    b.a = initDmaPool(cfg->f38, cfg->f3C);
    b.d = arg2;
    b.c = osAiSetFrequency(cfg->f2C);
    b.b = getAudioHeapBase();
    initAudioSynthPools(gAudioSynth, &a);
    bufWords = computeAudioBufferSizes(cfg->f34, b.c, arg1, 30);
    gAudCmdList = audioHeapAlloc(cfg->f30 * 8);
    gAudFrameBufs = (C908D0 *)audioHeapAlloc(0x18);
    for (i = 0; i < 3; i++) {
        gAudFrameBufs[i].p = audioHeapAlloc(bufWords * 4);
    }
    gAudioThreadStack = audioHeapAlloc(0x2000);
    osCreateThread(gAudioThread, 3, audioThreadMain, 0, (void *)(gAudioThreadStack + 0x2000), cfg->fC);
    osStartThread(gAudioThread);
}
