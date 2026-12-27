#include "common_local_source_940597839380.h"

typedef struct {
    u8 pad0[2];
    u16 val;
    u8 pad4[10];
} Entry; /* 14 bytes (0xE) */

typedef struct {
    Entry entries[16]; /* 0x000..0x0E0 */
    u8 padE0[0x1D8];   /* 0x0E0..0x2B8 */
    s16 f2B8;          /* 0x2B8 -> sp+0x2C8 */
    u16 f2BA;          /* 0x2BA -> sp+0x2CA */
    u8 pad2BC[0x14];   /* 0x2BC..0x2D0 */
} Data;

typedef struct {
    u32 w0;
    u32 w1;
} Obj;

void unpackFlagBitfields(Obj *, Data *);

/* Returns 1 if the decoded password has a valid level index (0..12), matching packed copies, a valid flag pattern and in-range entries, otherwise 0. */ s32 isValidPassword(Obj *password) {
    Data data;
    s32 idx;
    s32 levelIdx;

    unpackFlagBitfields(password, &data);
    if ((password->w1 & 0x80004000) != 0x80004000) {
        return 0;
    }
    if (!(password->w0 & 0x02000000)) {
        return 0;
    }
    if ((password->w1 & 0x01000040) != 0x01000040) {
        return 0;
    }
    if ((password->w0 & 0x00420100) != 0x00420100) {
        return 0;
    }
    if ((password->w1 & 0x00080800) != 0x00080800) {
        return 0;
    }
    levelIdx = data.f2B8;
    if (levelIdx < 0 || levelIdx >= 13) {
        return 0;
    }
    if (levelIdx != ((password->w0 >> 11) & 0xF)) {
        return 0;
    }
    if (levelIdx != ((password->w0 >> 4) & 0xF)) {
        return 0;
    }
    if (levelIdx != ((password->w0 >> 26) & 0xF)) {
        return 0;
    }
    if (levelIdx != ((password->w1 >> 15) & 0xF)) {
        return 0;
    }
    if (data.f2BA >= 3U) {
        return 0;
    }
    for (idx = 0; idx < 16; idx++) {
        if (data.entries[idx].val >= 101U) {
            return 0;
        }
    }
    return 1;
}
