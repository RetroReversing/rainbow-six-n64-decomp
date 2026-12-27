#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct {
    u8 flag;
    u8 pad1[0xB];
    s32 val;
} Entry;

extern s32 gButtonListeners[0x13];
extern u8 gButtonSuppressed[0x13];
extern u8 gIdleActive;
extern Entry gCheats[2];

void func_80045340(void) {
    s32 i;

    gIdleActive = 0;
    for (i = 0; i < 0x13; i++) {
        gButtonListeners[i] = 0;
        gButtonSuppressed[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        gCheats[i].flag = 0;
        gCheats[i].val = 0;
    }
}

