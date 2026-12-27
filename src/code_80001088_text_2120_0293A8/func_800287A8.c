#include "common_local_source_940597838451.h"

typedef struct { u8 pad[4]; s32 flags; u8 pad2[4]; s32 offset; } Arg0;
typedef struct { u8 pad0[6]; u16 id; u8 pad1[4]; u8 r, g, b; u8 pad2[1]; } Entry;
typedef struct { u16 count; u8 pad[6]; Entry entries[1]; } Header;
Header *func_80021F50(s32);

void func_800287A8(Arg0 *arg0, s32 arg1) {
    Header *hdr;
    s32 i;
    Entry *p;

    if (arg0->flags & 1) {
        hdr = func_80021F50(arg0->offset + 0x200000);
        p = hdr->entries;
        for (i = 0; i < hdr->count; i++, p++) {
            if (p->id == arg1) {
                p->r = 0xFF;
                p->g = 0;
                p->b = 0;
            }
        }
    }
}
