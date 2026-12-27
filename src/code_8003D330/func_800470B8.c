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

void parseSideConfig(Obj *arg0) {
    Obj *p = arg0;
    u8 *s;

    if (strCompare(gTokenBuf, D_8008C7F4) == 0) {
        readToken(gConfigParser, gTokenBuf);
        arg0->flags = 0;
        for (s = gTokenBuf; *s != '\0'; s++) {
            if (*s == 'L') {
                p->flags |= 1;
            } else if (*s == 'R') {
                p->flags |= 2;
            } else if (*s == 'T') {
                p->flags |= 4;
            } else if (*s == 'B') {
                p->flags |= 8;
            }
        }
    } else if (strCompare(gTokenBuf, D_8008C7FC) == 0) {
        readToken(gConfigParser, gTokenBuf);
        p->s26 = parseDecimal(gTokenBuf);
    }
}
