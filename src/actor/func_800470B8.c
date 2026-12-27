#include "common_local_source_940597839016.h"

typedef struct {
    u8 pad0[0x24];
    u16 flags;
    s16 s26;
} Obj;

s32 readToken(void *, void *);
s16 parseDecimal(void *);
s32 strCompare(void *, void *);

extern char D_8008C7F4[];
extern char D_8008C7FC[];
extern u8 gConfigParser[];
extern u8 gTokenBuf[];

/* Config value handler for the SIDES and SIDE_THICK keys. SIDES sets the entry's flags from the letters L, R, T and B (left, right, top, bottom). SIDE_THICK reads a decimal thickness into the entry's field at +0x26. */ void parseSideConfig(Obj *entry) {
    Obj *obj = entry;
    u8 *ch;

    if (strCompare(gTokenBuf, D_8008C7F4) == 0) {
        readToken(gConfigParser, gTokenBuf);
        entry->flags = 0;
        for (ch = gTokenBuf; *ch != '\0'; ch++) {
            if (*ch == 'L') {
                obj->flags |= 1;
            } else if (*ch == 'R') {
                obj->flags |= 2;
            } else if (*ch == 'T') {
                obj->flags |= 4;
            } else if (*ch == 'B') {
                obj->flags |= 8;
            }
        }
    } else if (strCompare(gTokenBuf, D_8008C7FC) == 0) {
        readToken(gConfigParser, gTokenBuf);
        obj->s26 = parseDecimal(gTokenBuf);
    }
}
