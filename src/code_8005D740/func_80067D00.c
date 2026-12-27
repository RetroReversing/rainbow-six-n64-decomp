#include "common.h"

/* identical to func_8019DE5C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSeqBank in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk4;
    u8 pad8[0x34 - 8];
    s32 unk34;
    s32 unk38;
    u8 pad3C[8];
    s32 unk44;
    u8 pad48[0x74 - 0x48];
    void *bank;
    u8 pad78[8];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u8 pad90[0xD2 - 0x90];
    u8 unkD2;
    u8 padD3[0x13C - 0xD3];
} Voice;
typedef struct Bank {
    s32 unk0;
    s32 count;
    s32 unk8;
    s32 *tables[3];
    s32 other[3];
    s32 unk24;
    s32 loaded;
} Bank;

s32 func_800678A8(Bank *, s32);
void func_8006776C(Voice *);
extern Voice *D_800BB26C;
extern s32 D_800BB280;
extern s32 D_800BB288;

static inline void relocate(s32 *list, s32 n, s32 base) {
    s32 offset = base;
    s32 i;

    for (i = 0; i < n; i++) {
        if (list[i] != 0) {
            list[i] += offset;
        }
    }
}

/* Starts a sequence bank: on first use relocates its table pointers, allocates a master voice and one voice per active table entry, and returns the bank handle. */
s32 func_80067D00(Bank *bank) {
    Voice *voice;
    s32 count;
    s32 bankHandle;
    s32 i;
    s32 bankBase;

    count = bank->count;
    bankBase = (s32)bank;
    if (bank->loaded == 0) {
        bank->loaded = 1;
        relocate((s32 *)&bank->tables, 7, bankBase);
        relocate(bank->tables[0], count, bankBase);
        relocate(bank->tables[1], count, bankBase);
        relocate(bank->tables[2], count, bankBase);
    }
    bankHandle = D_800BB280++;
    voice = &D_800BB26C[func_800678A8(bank, -1)];
    func_8006776C(voice);
    voice->unkD2 = 1;
    voice->bank = bank;
    voice->flags |= 3;
    voice->unk4 = voice->unk80 = bank->unk24;
    voice->unk44 = bankHandle;
    for (i = 0; i < count; i++) {
        if (bank->tables[0][i] != 0) {
            voice = &D_800BB26C[func_800678A8(bank, i)];
            func_8006776C(voice);
            voice->unkD2 = 1;
            voice->bank = bank;
            voice->flags |= 1;
            voice->unk38 = voice->unk8C = bank->tables[1][i];
            voice->unk34 = voice->unk88 = bank->tables[2][i];
            voice->unk4 = voice->unk80 = bank->tables[0][i];
            voice->unk44 = bankHandle;
        }
    }
    D_800BB288 = 0;
    return bankHandle;
}
