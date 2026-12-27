#include "common_local_source_940597838333.h"

extern u8 D_8007E530[];
extern u8 D_8007E531[];

void convertToFontChars(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 found;
    u8 c;

    i = 0;
    while (i < arg2) {
        c = arg0[i];
        if (c == 0) {
            break;
        }
        found = 0;
        for (j = 0; j < 0x66; j += 2) {
            if (c == D_8007E531[j]) {
                c = D_8007E530[j];
                found = 1;
                break;
            }
        }
        if (!found) {
            c = 0x2A;
        }
        arg1[i] = c;
        i++;
    }
    arg1[i] = 0;
}
