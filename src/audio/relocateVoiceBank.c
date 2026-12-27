#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* identical to func_8006DB94 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E080_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BF4C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C0BC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to relocateBankHeader in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E674 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C1C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087C0C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D96C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800963CC in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to relocateVoiceBank in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 offset; s32 unk4; } BankEntry;
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 flags;
    s32 unk10;
    s32 unk14;
    BankEntry entries[1];
} BankHeader;
extern BankHeader *gCurrentVoiceBank;

/* Converts a sound bank's offsets to absolute addresses once, at the given base.
 * Bit 0 of flags marks the bank as already relocated. */
/* Converts a sound bank's offsets to absolute addresses once, at the given base. Bit 0 of flags marks the bank as already relocated. */ void relocateVoiceBank(s32 base) {
    s32 i;
    BankHeader *header;

    header = (BankHeader *)base;
    if (!(header->flags & 1)) {
        if (gCurrentVoiceBank == NULL) {
            gCurrentVoiceBank = header;
        }
        header->flags = 1;
        header->unk10 = 0;
        header->unk14 = base + header->unk14;
        for (i = 0; i < header->count; i++) {
            header->entries[i].offset = base + header->entries[i].offset;
        }
    }
}
