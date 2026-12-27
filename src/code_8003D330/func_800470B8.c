#include "common_local_source_940597839016.h"

typedef struct {
    u8 pad0[0x24];
    u16 flags;
    s16 s26;
} Obj;

s32 func_800461FC(void *, void *);
s16 func_8007A58C(void *);
s32 func_8007A820(void *, void *);

extern char D_8008C7F4[];
extern char D_8008C7FC[];
extern u8 D_800B4100[];
extern u8 D_800B4160[];

void func_800470B8(Obj *arg0) {
    Obj *p = arg0;
    u8 *s;

    if (func_8007A820(D_800B4160, D_8008C7F4) == 0) {
        func_800461FC(D_800B4100, D_800B4160);
        arg0->flags = 0;
        for (s = D_800B4160; *s != '\0'; s++) {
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
    } else if (func_8007A820(D_800B4160, D_8008C7FC) == 0) {
        func_800461FC(D_800B4100, D_800B4160);
        p->s26 = func_8007A58C(D_800B4160);
    }
}
