#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80087480 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 gAudioVoiceCount;
extern Entry *gDynVoices;
extern s32 gSeqDefaultBank;
extern u8 *gCurrentVoiceBank;
extern u8 *gPendingVoiceBank;
s32 initBankVoice(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 startSeqOnVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */ s32 playBankVoice(s32 slot, s32 p1, s32 p2, s32 useDyn, s32 param) {
    u8 *voiceBank;
    Entry *dyn;
    s32 i;
    s32 ret;

    if (gPendingVoiceBank != NULL) {
        voiceBank = gPendingVoiceBank;
        gPendingVoiceBank = NULL;
    } else {
        voiceBank = gCurrentVoiceBank;
        if (voiceBank == NULL) {
            gSeqDefaultBank = 0;
            return 0;
        }
    }
    if (gSeqDefaultBank == 0) {
        gSeqDefaultBank = *(s32 *)(voiceBank + 0x10);
    }
    if (useDyn != 0) {
        dyn = gDynVoices;
        for (i = 4; i < gAudioVoiceCount; i++, dyn++) {
            if (dyn->slot == slot && dyn->owner == voiceBank) {
                if (param == -1) {
                    param = *(s32 *)(voiceBank + (slot << 3) + 0x1C);
                }
                ret = initBankVoice(dyn, voiceBank, slot, p1, p2, param);
                gSeqDefaultBank = 0;
                return ret;
            }
        }
    }
    ret = startSeqOnVoice(voiceBank, slot, p1, p2, param);
    gSeqDefaultBank = 0;
    return ret;
}

