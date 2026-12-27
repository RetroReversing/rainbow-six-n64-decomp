#include "common.h"

typedef struct {
    u8 flag;
    u8 pad1[0xB];
    s32 val;
} Entry;

extern s32 D_800B3C60[0x13];
extern u8 D_800B3CB0[0x13];
extern u8 D_800B3CC3;
extern Entry D_800B3CC8[2];

void func_80045340(void) {
    s32 i;

    D_800B3CC3 = 0;
    for (i = 0; i < 0x13; i++) {
        D_800B3C60[i] = 0;
        D_800B3CB0[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        D_800B3CC8[i].flag = 0;
        D_800B3CC8[i].val = 0;
    }
}
