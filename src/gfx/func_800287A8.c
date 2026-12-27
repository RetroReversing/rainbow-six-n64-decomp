#include "common_local_source_940597838451.h"

typedef struct { u8 pad[4]; s32 flags; u8 pad2[4]; s32 offset; } Arg0;
typedef struct { u8 pad0[6]; u16 id; u8 pad1[4]; u8 r, g, b; u8 pad2[1]; } Entry;
typedef struct { u16 count; u8 pad[6]; Entry entries[1]; } Header;
Header *getTexTable(s32);

/* When owner's flag bit 0 is set, turns every entry in its texture table with texId pure red. */ void tintTexEntriesRed(Arg0 *owner, s32 texId) {
    Header *table;
    s32 i;
    Entry *entry;

    if (owner->flags & 1) {
        table = getTexTable(owner->offset + 0x200000);
        entry = table->entries;
        for (i = 0; i < table->count; i++, entry++) {
            if (entry->id == texId) {
                entry->r = 0xFF;
                entry->g = 0;
                entry->b = 0;
            }
        }
    }
}
