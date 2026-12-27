#include "common.h"

typedef struct SeqBank { u8 pad0[0x1C]; s32 entryBase; } SeqBank;
typedef struct SeqTrack { u8 pad0[0x74]; SeqBank *bank; u8 pad78[0xC]; s32 entryAddr; } SeqTrack;

/* Reads a variable-length entry index (one byte, or two when the high bit is set),
 * stores the matching 6-byte entry address in track->entryAddr, and returns the
 * advanced cursor. */
u8 *readSeqEntryRef(SeqTrack *track, u8 *cursor) {
    s32 index;

    index = *cursor++;
    if (index >= 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *cursor++;
    }
    track->entryAddr = track->bank->entryBase + index * 6;
    return cursor;
}
