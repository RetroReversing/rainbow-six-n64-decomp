#include "common.h"

extern u8 *D_8007E6A0;

void func_8003D5A4(void) {
    s32 pad[2];
    s32 n;
    s32 bound;
    s32 i;
    s32 c;

    n = *(s32 *)(D_8007E6A0 + 0x48);
    i = 0;
    if (n > 0) {
        bound = n;
        do {
            i++;
            c = i < bound;
        } while (c != 0);
    }
}
