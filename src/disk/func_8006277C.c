#include "common.h"

struct UnpackedEntry {
    f32 x;
    f32 y;
    s32 unk8;
    s32 kind;
    s32 active;
    s32 state;
    s32 unk18;
};

struct PackedEntry {
    s16 x;
    s16 y;
    u32 flags;
};

struct EntryStats {
    s32 stat0;
    s32 stat1;
    s32 stat2;
};

/* Unpacks one 8-byte entry into out. The top four flag bits select a state code (0 leaves state
   unchanged), the low four bits are the kind, and the remaining bit fields go into stats. */
void unpackEntry(struct UnpackedEntry *out, struct PackedEntry *in, struct EntryStats *stats) {
    s32 stateCode;

    out->x = (f32) in->x;
    {
      __typeof__(((f32) in->y) + 0) callArg = (f32) in->y;
      out->unk8 = 0;
      out->y = callArg;
    }
    switch (in->flags >> 28) {
    case 1:
        stateCode = -2;
        break;
    case 2:
        stateCode = 1;
        break;
    case 3:
        stateCode = 0x18;
        break;
    case 4:
        stateCode = 0x1B;
        break;
    case 5:
        stateCode = 0x39;
        break;
    default:
        goto done;
    }
    out->state = stateCode;
done:
    out->kind = *(u8 *) &in->flags & 0xF;
    out->active = 1;
    out->unk18 = *(u16 *) &in->flags & 0xF;
    stats->stat0 = (in->flags >> 9) & 0x7F;
    stats->stat1 = (in->flags >> 3) & 0x3F;
    stats->stat2 = (in->flags >> 1) & 3;
}
