#include "common.h"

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

M2C_UNK func_80065494(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80065D84(s32, s32);                    /* extern */
M2C_UNK func_80065F4C(s32);                         /* extern */
M2C_UNK func_80066100(s32);                         /* extern */
M2C_UNK func_8006776C(s32);                         /* extern */
M2C_UNK func_800696E0(s32);                         /* extern */
M2C_UNK func_80069890(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_80069B50(s32, s32);                    /* extern */
s32 func_80069B9C(s32);                             /* extern */
M2C_UNK func_80069BCC();                            /* extern */
M2C_UNK alSynAddPlayer(M2C_UNK *, s32 *);            /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, s32, s16 *);       /* extern */
extern s32 D_80000300;
extern s32 D_800BB250;
extern s32 *D_800BB254;
extern M2C_UNK *D_800BB258;
extern s32 D_800BB264;
extern s32 D_800BB268;
extern s32 D_800BB26C;
extern s32 D_800BB270;
extern s32 D_800BB274;
extern s32 D_800BB278;
extern s32 D_800BB280;
extern s32 D_800BB284;
extern s32 D_800BB288;
extern s32 D_800BB28C;
extern s32 D_800BB294;
extern s32 D_800BB298;
extern s32 D_800BB29C;
extern s32 D_800BB2A0;
extern s32 D_800E0FA4;
extern s32 D_800C1F48;
extern M2C_UNK D_800E61A8;
extern M2C_UNK func_8006627C;

/* Sets up the audio driver from a config block: voice pools, master volume, and the synth player. */
void func_800651FC(void *config) {
    struct {
        s16 f10;
        s16 f12;
        s8 f14;
    } __repair_frame;
    s32 *playerHandle;
    s32 tableA;
    s32 tableB;
    s32 tableC;
    s32 voiceBlock;
    s32 voiceIndex;
    s32 voiceOffset;
    s32 synVoiceOffset;

    D_800C1F48 = M2C_FIELD(config, const s32 *, 0x40);
    D_800E0FA4 = M2C_FIELD(config, const s32 *, 0);
    D_800BB264 = M2C_FIELD(config, const s32 *, 4) + 4;
    if (D_80000300 == 0) {
        D_800BB274 = 0x32;
    } else {
        D_800BB274 = 0x3C;
    }
    D_800BB278 = 0xF4240 / (s32) D_800BB274;
    func_80069B50(M2C_FIELD(config, const s32 *, 0x10), M2C_FIELD(config, const s32 *, 0x14));
    func_800696E0(M2C_FIELD(config, const s32 *, 8));
    D_800BB268 = func_80069B9C((D_800BB264 - 4) * 0x1C);
    voiceBlock = func_80069B9C(D_800BB264 * 0x13C);
    D_800BB26C = voiceBlock;
    D_800BB270 = voiceBlock + 0x4F0;
    func_80066100(M2C_FIELD(config, const s32 *, 0x24));
    tableA = M2C_FIELD(config, const s32 *, 0x18);
    D_800BB288 = 0;
    D_800BB28C = 0;
    if (tableA != 0) {
        tableB = M2C_FIELD(config, const s32 *, 0x1C);
        if (tableB != 0) {
            func_80065D84(tableA, tableB);
        }
    }
    tableC = M2C_FIELD(config, const s32 *, 0x20);
    D_800BB29C = 0;
    D_800BB298 = 0;
    if (tableC != 0) {
        func_80065F4C(tableC);
    }
    D_800BB2A0 = 0;
    D_800BB294 = 2;
    func_80069890(config, D_800BB274, 2);
    func_80065494(3, 0x7FFF);
    D_800BB280 = 1;
    D_800BB284 = 0x12345678;
    playerHandle = &D_800BB250;
    (*playerHandle) = 0;
    D_800BB258 = &func_8006627C;
    D_800BB254 = playerHandle;
    voiceIndex = 0;
    alSynAddPlayer(&D_800E61A8, playerHandle);
    if (voiceIndex < D_800BB264) {
        synVoiceOffset = -0x70;
        voiceOffset = 0;
        do {
            M2C_FIELD((voiceOffset + D_800BB26C), s8 *, 0xC9) = 0;
            func_8006776C(D_800BB26C + voiceOffset);
            __repair_frame.f14 = 0;
            __repair_frame.f10 = (s16) M2C_FIELD(config, const s32 *, 0xC);
            __repair_frame.f12 = 0;
            if (voiceIndex >= 4) {
                alSynAllocVoice(&D_800E61A8, D_800BB268 + synVoiceOffset, &__repair_frame);
            }
            synVoiceOffset += 0x1C;
            voiceIndex += 1;
            voiceOffset += 0x13C;
        } while (voiceIndex < D_800BB264);
    }
    func_80069BCC();
}
