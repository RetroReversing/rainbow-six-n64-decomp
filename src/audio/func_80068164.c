#include "common.h"

/* identical to func_8002E1C8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E2C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0A50 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067E20 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FB34 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098594 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Voice {
    u8 pad0[0x74];
    s32 channel;   /* 0x74 */
    u8 pad78[0x9C - 0x78];
    s16 vol;       /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 base;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Voice;
extern s32 audioUpdateRate;
extern Voice *gAudioVoices;
extern s32 gAudioVoiceCount;

/* Sequence command: scales the volume byte at seqPos and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ /* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ u8 *seqCmdTrackVolume(u8 *track, u8 *seqPos) {
    s32 trackVol;
    s32 voiceVol;
    s32 i;
    Voice *voice;

    trackVol = (*seqPos * 0x6000 / 120) / audioUpdateRate;
    voiceVol = (trackVol * *(s16 *) (track + 0x98)) >> 7;
    seqPos++;
    if (*(s32 *) (track + 0x78) != 0) {
        *(s16 *) (track + 0x9C) = trackVol;
    } else {
        voice = gAudioVoices;
        for (i = 0; i < gAudioVoiceCount; i++, voice++) {
            if (voice->channel == *(s32 *) (track + 0x74)) {
                voice->base = trackVol;
                voice->vol = voiceVol;
            }
        }
    }
    return seqPos;
}
