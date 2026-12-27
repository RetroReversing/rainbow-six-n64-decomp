#include "common.h"

/* adapted from similar verified C in func_8019CCDC in DAIKATANA (matched), with its names changed by decompdecomp */
/* identical to updateVoiceVolumePan in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in updateChannelVolumePan in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *D_800BB268;
extern s32 D_800BB278;
extern u16 D_800BB27C;
extern u16 D_800BB27E;
extern u8 D_800E61A8[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
/* Recomputes one voice's volume and pan from its channel and master levels, and sends each to the synth only when it has changed. */ void func_80066B68(u8 *channel, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (channel[0xBC] * channel[0xC4] * channel[0xBB] * *(s16 *) (channel + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (channel + 0x78) == 0) {
        masterVol = D_800BB27E;
    } else {
        masterVol = D_800BB27C;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (channel + 0x10) != -1) {
        volume = (volume * *(s32 *) (channel + 0x10)) / *(u32 *) (channel + 0x1C);
    }
    if (volume != *(u16 *) (channel + 0xA0)) {
        *(u16 *) (channel + 0xA0) = volume;
        alSynSetVol(D_800E61A8, D_800BB268 + voiceIndex * 0x1C, volume, D_800BB278);
    }
    volume = ((channel[0xBD] * *(s16 *) (channel + 0xB0)) >> 7) & 0x7F;
    if (volume != channel[0xBE]) {
        channel[0xBE] = volume;
        alSynSetPan(D_800E61A8, D_800BB268 + voiceIndex * 0x1C, volume);
    }
}
