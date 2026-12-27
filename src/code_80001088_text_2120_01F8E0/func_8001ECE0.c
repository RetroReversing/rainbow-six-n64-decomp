#include "common_local_source_940597838332.h"

extern u8 D_8007E530[];
extern u8 D_8007E531[];
s32 strlen(u8 *);

void func_8001ECE0(u8 *arg0, u8 *arg1) {
    s32 len;
    s32 i;
    s32 j;
    u8 c;

    len = strlen(arg0);
    for (i = 0; i < len; i++) {
        c = arg0[i];
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        for (j = 0; j < 0x66; j += 2) {
            if (c == D_8007E530[j]) {
                c = D_8007E531[j];
                break;
            }
        }
        arg1[i] = c;
    }
    while (i < 0x10) {
        arg1[i] = 0;
        i++;
    }
}
