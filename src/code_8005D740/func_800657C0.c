#include "common.h"

/* adapted from similar verified C in func_80087480 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 audioVoiceCount;
extern Entry *D_800BB270;
extern s32 gSeqDefaultBank;
extern u8 *D_800BB298;
extern u8 *D_800BB29C;
s32 func_80067AA8(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 startSeqOnVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
s32 func_800657C0(s32 slot, s32 p1, s32 p2, s32 useDyn, s32 param) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (D_800BB29C != NULL) {
        bank = D_800BB29C;
        D_800BB29C = NULL;
    } else {
        bank = D_800BB298;
        if (bank == NULL) {
            gSeqDefaultBank = 0;
            return 0;
        }
    }
    if (gSeqDefaultBank == 0) {
        gSeqDefaultBank = *(s32 *)(bank + 0x10);
    }
    if (useDyn != 0) {
        dynVoice = D_800BB270;
        for (idx = 4; idx < audioVoiceCount; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = func_80067AA8(dynVoice, bank, slot, p1, p2, param);
                gSeqDefaultBank = 0;
                return result;
            }
        }
    }
    result = startSeqOnVoice(bank, slot, p1, p2, param);
    gSeqDefaultBank = 0;
    return result;
}
