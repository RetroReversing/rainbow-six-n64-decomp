#include "common.h"

s32 func_80016F78(s32, s32, s32, s32);
extern char *D_8007E6A0;

s32 func_80024490(s32 *arg0) {
    s32 *p;
    s32 i;
    s32 off;
    s32 s0;
    char *g;

    p = arg0;
    g = D_8007E6A0;
    i = 0;
    if (i < *(s32 *) (g + 0x18)) {
        off = 0;
        do {
            s0 = *(s32 *) (g + 0x1C) + off;
            if (func_80016F78(s0 + 0x1C, p[0], p[1], p[2]) != 0) {
                return s0;
            }
            i++;
            off += 0x60;
            g = D_8007E6A0;
        } while (i < *(s32 *) (g + 0x18));
    }
    return 0;
}
