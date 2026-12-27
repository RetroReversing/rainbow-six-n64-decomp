#include "common.h"

typedef struct Chan {
    u8 pad0[4];
    u8 *seqPtr;
    u8 pad8[4];
    s32 time;
    u8 pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 handle;
    u8 pad48[0x74 - 0x48];
    s32 seqId;
    u8 pad78[0x9A - 0x78];
    u16 noteLen;
    u8 pad9C[0xAA - 0x9C];
    u16 xAA;
    u16 defaultLen;
    u8 padAE[0xB7 - 0xAE];
    u8 lenFlag;
    u8 padB8[0xBB - 0xB8];
    u8 ctrl;
    u8 padBC[0xD2 - 0xBC];
    u8 ctrlPending;
    u8 savedCtrl;
    u8 padD4[0x13C - 0xD4];
} Chan;

extern u8 *(*gSeqOpcodeHandlers[])(Chan *, u8 *);
void queueAudioCommand(s32);
void stepVoiceVolumeSeq(Chan *);
void advanceVoiceSequence(Chan *);
s32 startSeqBank(void);
extern s32 gAudioVoiceCount;
extern Chan *gAudioVoices;

/* Runs every voice bound to seqId on this bank's handle through its sequence bytecode until the
 * stop-marker opcode (0xAB with argument stopMarker) or the end of data, then releases the handle. */
s32 runSeqUntilMarker(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *cur;
    u8 opcode;
    u8 ctrl;
    u8 lenByte;
    u8 *nextPtr;
    s32 len;
    u8 *afterLen;

    handle = startSeqBank();
    chan = gAudioVoices;
    for (i = 0; i < gAudioVoiceCount; i++, chan++) {
        if (chan->handle != handle || chan->seqId != seqId || chan->seqPtr == NULL) {
            continue;
        }
    next:
            cur = chan->seqPtr;
            opcode = *cur;
            if (opcode >= 0x80) {
                if (opcode == 0xAB && cur[1] == stopMarker) {
                    goto done;
                }
                chan->seqPtr = gSeqOpcodeHandlers[opcode & 0x7F](chan, cur + 1);
            } else {
                chan->seqPtr = cur + 1;
                if (chan->ctrlPending != 0) {
                    chan->seqPtr = cur + 2;
                    ctrl = cur[1];
                    chan->ctrl = ctrl;
                    if (ctrl >= 0x80) {
                        chan->ctrl = ctrl & 0x7F;
                        chan->ctrlPending = 0;
                        chan->savedCtrl = chan->ctrl;
                    }
                } else {
                    chan->ctrl = chan->savedCtrl;
                }
                if (chan->defaultLen == 0 || chan->lenFlag != 0) {
                    nextPtr = chan->seqPtr;
                    chan->lenFlag = 0;
                    chan->seqPtr = nextPtr + 1;
                    lenByte = nextPtr[0];
                    if (lenByte < 0x80) {
                        chan->noteLen = lenByte;
                    } else {
                        chan->seqPtr = nextPtr + 2;
                        chan->noteLen = nextPtr[1] + ((lenByte & 0x7F) << 8);
                    }
                } else {
                    chan->noteLen = chan->defaultLen;
                }
                chan->time += chan->noteLen << 8;
            }
        if (chan->seqPtr != NULL) {
            goto next;
        }
    done:
        chan->x3C = chan->time;
        if (chan->seqPtr != NULL) {
            nextPtr = chan->seqPtr;
            len = nextPtr[2];
            afterLen = nextPtr + 3;
            if (len >= 0x80) {
                len &= 0x7F;
                len <<= 8;
                len |= nextPtr[3];
                afterLen = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->noteLen = len;
            chan->seqPtr = afterLen;
            chan->time -= len << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            stepVoiceVolumeSeq(chan);
        }
        if (chan->x34 != 0) {
            advanceVoiceSequence(chan);
        }
    }
    queueAudioCommand(handle);
    return handle;
}
