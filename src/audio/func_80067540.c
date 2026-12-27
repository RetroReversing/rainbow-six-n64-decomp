#include "common.h"

typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 gDetuneCentsScale;
void relocateOffsets(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + bank->wave_list))

/* Relocates a sound bank loaded at bankPtr: turns its stored offsets into pointers, converts the detune and basenote bytes into float pitch offsets, and fixes each wave's base, loop and book addresses. waveBase is the wave data base. Does nothing if the bank was already relocated. */
void relocateSoundBank(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *bank;
    s32 waveIdx;
    s32 detuneCents;
    u8 *cur;
    f64 centsScale;
    f32 pitchOffset;
    u8 unused[8];

    bank = (MusPtrBank *)ADDR_OF(bankPtr);
    if (bank->flags & 0x80000000)
        return;
    bank->flags |= 0x80000000;
    relocateOffsets((s32 *)&bank->basenote, bankPtr, 3);
    relocateOffsets((s32 *)ADDR_OF(bank->wave_list), bankPtr, bank->count);
    waveIdx = 0;
    if (bank->count > 0) {
        centsScale = gDetuneCentsScale;
        do {
            cur = bank->detune + waveIdx * 4;
            {
                u8 rawDetune = *cur;
                if (rawDetune & 0x80)
                    detuneCents = rawDetune - 0x100;
                else
                    detuneCents = rawDetune;
            }
            *(f32 *)cur = (pitchOffset = detuneCents) / centsScale;
            {
                u8 rawNote = bank->basenote[waveIdx] - 0x30;
                if (rawNote & 0x80)
                    pitchOffset = rawNote - 0x100;
                else
                    pitchOffset = rawNote;
            }
            *(f32 *)cur += pitchOffset;
            cur = (u8 *)WAVE(waveIdx * 4);
            if (((MusWave *)cur)->flags == 0) {
                {
                    s32 waveBaseAddr = ((MusWave *)cur)->base;
                    if ((waveBaseAddr & 0xFF000000) != 0xFF000000)
                        ((MusWave *)cur)->base = waveBaseAddr += waveBase;
                }
                WAVE(waveIdx * 4)->flags = 1;
                wave = WAVE(waveIdx * 4);
                if (wave->loop)
                    wave->loop += bankPtr;
                wave = WAVE(waveIdx * 4);
                if (wave->type == 0)
                    wave->book += bankPtr;
            }
            waveIdx++;
        } while (waveIdx < bank->count);
    }
    osWritebackDCacheAll();
}
